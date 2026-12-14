// 功能：扩展trie节点(resize)：新建更大tnode，把旧节点子项按位重新分配，put_child挂接后replace替换旧节点并RCU释放。
// 名称：resize
// 地址：0xc067fef8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * resize(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint extraout_r2;
  uint uVar9;
  uint *unaff_r4;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iStack_48;
  uint *puStack_40;
  int iStack_3c;

  puVar6 = (uint *)param_2[-1];
  uVar9 = (uint)(byte)puVar6[1];
  if (uVar9 == 0x20) {
    uVar7 = 0;
  }
  else {
    uVar7 = (*param_2 ^ *puVar6) >> uVar9;
  }
  iVar8 = uVar7 + 2;
  if (param_2 != (uint *)puVar6[iVar8]) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc06802f0);
    (*pcVar2)();
  }
  iStack_48 = 10;
  while( true ) {
    uVar7 = 1 << (uint)*(byte *)((int)param_2 + 5) & 0xfffffffe;
    if (0x1f < uVar9) {
      unaff_r4 = (uint *)&DAT_0000001e;
    }
    if (uVar9 < 0x20) {
      unaff_r4 = (uint *)0x32;
    }
    uVar9 = (param_2[-2] - param_2[-3]) + uVar7;
    if (((uVar9 < 2) || ((byte)param_2[1] == 0)) || (uVar9 * 0x32 < (int)unaff_r4 * uVar7)) break;
    if (iStack_48 == 0) goto LAB_c06801b2;
    puVar6 = (uint *)tnode_new(*param_2,(byte)param_2[1] - 1,*(byte *)((int)param_2 + 5) + 1);
    if (puVar6 == (uint *)0x0) break;
    param_2[-5] = 0;
    uVar9 = puVar6[1];
    uVar7 = 1 << *(sbyte *)((int)param_2 + 5) & 0xfffffffe;
    if (uVar7 != 0) {
      iStack_3c = uVar7 - 1;
      puStack_40 = param_2 + uVar7 + 2;
      iVar13 = iStack_3c * 2;
      do {
        puStack_40 = puStack_40 + -1;
        unaff_r4 = (uint *)*puStack_40;
        if (unaff_r4 != (uint *)0x0) {
          if (*(byte *)((int)unaff_r4 + 5) == 0 ||
              (uint)(byte)unaff_r4[1] + (uint)*(byte *)((int)unaff_r4 + 5) != (uint)(byte)param_2[1]
             ) {
            uVar7 = 0;
            if ((byte)puVar6[1] != 0x20) {
              uVar7 = (*unaff_r4 ^ *puVar6) >> (uint)(byte)puVar6[1];
            }
            put_child(puVar6,uVar7,unaff_r4);
          }
          else {
            unaff_r4[-5] = param_2[-5];
            param_2[-5] = (uint)(unaff_r4 + -5);
            if (*(byte *)((int)unaff_r4 + 5) != 1) {
              iVar3 = tnode_new(*unaff_r4 | 1 << (sbyte)uVar9,(char)unaff_r4[1],
                                *(byte *)((int)unaff_r4 + 5) - 1);
              if (iVar3 != 0) {
                iVar4 = tnode_new(*unaff_r4,(char)unaff_r4[1],*(byte *)((int)unaff_r4 + 5) - 1);
                puVar1 = (uint *)(iVar3 + -0x14);
                *puVar1 = puVar6[-5];
                puVar6[-5] = (uint)puVar1;
                if (iVar4 != 0) {
                  *(int *)(iVar4 + -0x14) = (int)puVar1;
                  puVar6[-5] = (uint)(iVar4 + -0x14);
                  uVar10 = 1 << *(sbyte *)((int)unaff_r4 + 5);
                  puVar1 = unaff_r4;
                  uVar7 = uVar10 & 0xfffffffe;
                  uVar10 = uVar10 >> 1;
                  while (uVar10 != 0) {
                    put_child(iVar3,uVar10 - 1,unaff_r4[uVar7 + 1]);
                    uVar11 = uVar10 - 2;
                    put_child(iVar4,uVar10 - 1,unaff_r4[uVar10 + 1]);
                    put_child(iVar3,uVar11,unaff_r4[uVar7]);
                    put_child(iVar4,uVar11,unaff_r4[uVar10]);
                    puVar1 = param_2;
                    uVar7 = uVar7 - 2;
                    uVar10 = uVar11;
                  }
                  *(uint **)(iVar3 + -4) = puVar6;
                  *(uint **)(iVar4 + -4) = puVar6;
                  uVar5 = put_child(puVar6,iVar13 + 1,iVar3);
                  put_child(uVar5,iVar13,iVar4);
                  unaff_r4 = puVar1;
                  goto joined_r0xc067ffe0;
                }
              }
              tnode_free(puVar6);
              goto LAB_c0680112;
            }
            uVar5 = put_child(puVar6,iVar13 + 1,unaff_r4[3]);
            put_child(uVar5,iVar13,unaff_r4[2]);
          }
        }
joined_r0xc067ffe0:
        if (iStack_3c == 0) break;
        iVar13 = iVar13 + -2;
        iStack_3c = iStack_3c + -1;
      } while( true );
    }
    iVar13 = replace(param_1,param_2,puVar6);
    if (iVar13 == 0) break;
    iStack_48 = iStack_48 + -1;
    param_2 = *(uint **)(iVar13 + iVar8 * 4);
    uVar9 = (uint)*(byte *)(iVar13 + 4);
  }
LAB_c0680112:
  puVar6 = (uint *)param_2[-1];
  if (iStack_48 != 10) {
    return puVar6;
  }
  do {
    uVar7 = (uint)*(byte *)((int)param_2 + 5);
    uVar10 = 1 << uVar7 & 0xfffffffe;
    uVar9 = uVar10 - param_2[-3];
    if ((byte)puVar6[1] < 0x20) {
      iVar13 = 0x19;
    }
    else {
      iVar13 = 0xf;
    }
    uVar11 = uVar9;
    if (1 < uVar9) {
      uVar11 = uVar7;
    }
    if (uVar11 < 2) goto LAB_c0680146;
    if (iStack_48 == 0 || iVar13 * uVar10 <= uVar9 * 100) {
      if ((uVar7 != 0x20) || (param_2[-2] == 0)) goto LAB_c06801b2;
      goto LAB_c06801e0;
    }
    iVar13 = tnode_new(*param_2,(byte)param_2[1] + 1,uVar7 - 1);
    if (iVar13 == 0) goto LAB_c06802d8;
    param_2[-5] = 0;
    uVar9 = 1 << *(sbyte *)((int)param_2 + 5) & 0xfffffffe;
    if (uVar9 != 0) {
      do {
        while( true ) {
          uVar7 = uVar9 - 2;
          puVar14 = (undefined4 *)param_2[uVar9 + 1];
          puVar12 = (undefined4 *)param_2[uVar9];
          uVar9 = uVar7;
          if (puVar14 == (undefined4 *)0x0 || puVar12 == (undefined4 *)0x0) break;
          iVar3 = tnode_new(*puVar12,(char)param_2[1],1);
          if (iVar3 == 0) {
            tnode_free(iVar13);
            goto LAB_c06802d8;
          }
          *(undefined4 *)(iVar3 + -0x14) = *(undefined4 *)(iVar13 + -0x14);
          *(undefined4 **)(iVar13 + -0x14) = (undefined4 *)(iVar3 + -0x14);
          uVar5 = put_child(iVar3,1,puVar14);
          iVar3 = put_child(uVar5,0,puVar12);
          *(int *)(iVar3 + -4) = iVar13;
          put_child(iVar13,uVar7 >> 1,iVar3);
          if (uVar7 == 0) goto LAB_c06802b4;
        }
        if (puVar14 != (undefined4 *)0x0) {
          puVar12 = puVar14;
        }
        put_child(iVar13,uVar7 >> 1,puVar12);
      } while (uVar7 != 0);
    }
LAB_c06802b4:
    puVar6 = (uint *)replace(param_1,param_2,iVar13);
    if (puVar6 == (uint *)0x0) {
LAB_c06802d8:
      uVar7 = (uint)*(byte *)((int)param_2 + 5);
      uVar10 = 1 << uVar7 & 0xfffffffe;
      uVar9 = uVar10 - param_2[-3];
LAB_c0680146:
      if ((uVar7 == 0x20) && (param_2[-2] != 0)) {
LAB_c06801e0:
        uVar9 = uVar9 + 1;
      }
      if (uVar9 < 2) {
        if (uVar10 == 0) {
          uVar9 = 0;
        }
        else {
          puVar6 = param_2 + uVar10 + 2;
          do {
            uVar10 = uVar10 - 1;
            puVar6 = puVar6 + -1;
            uVar9 = *puVar6;
          } while (uVar9 == 0 && uVar10 != 0);
        }
        puVar6 = (uint *)param_2[-1];
        if ((byte)puVar6[1] < 0x20) {
          put_child(puVar6,(*param_2 ^ *puVar6) >> (uint)(byte)puVar6[1]);
          uVar9 = extraout_r2;
        }
        else {
          puVar6[2] = uVar9;
        }
        if (uVar9 != 0) {
          *(uint **)(uVar9 - 4) = puVar6;
        }
        call_rcu_sched(param_2 + -5,0xc067fe71);
        return puVar6;
      }
LAB_c06801b2:
      return (uint *)param_2[-1];
    }
    param_2 = (uint *)puVar6[iVar8];
    iStack_48 = iStack_48 + -1;
  } while( true );
}
