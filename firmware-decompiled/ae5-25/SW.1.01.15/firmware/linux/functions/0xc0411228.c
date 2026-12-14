// 功能：ARM EHABI 栈展开核心：根据当前 PC 查 unwind 表，解析紧凑型指令更新寄存器与 SP/PC，返回下一帧
// 名称：unwind_frame
// 地址：0xc0411228
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 unwind_frame(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  uint auStack_7c [4];
  uint auStack_6c [9];
  uint *puStack_48;
  uint uStack_44;
  uint uStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;

  puVar9 = (uint *)param_1[1];
  puStack_38 = (uint *)((int)puVar9 + 0x1fffU & 0xffffe000);
  iVar1 = kernel_text_address(param_1[3]);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  uVar11 = param_1[3];
  iVar1 = core_kernel_text(uVar11);
  if (iVar1 == 0) {
    disableIRQinterrupts();
    piVar10 = SUB_c0804fec;
    if ((int **)SUB_c0804fec == &SUB_c0804fec) goto LAB_c041155e;
    do {
      if (((uint)piVar10[5] <= uVar11) && (uVar11 < (uint)piVar10[6])) {
        iVar1 = search_index(uVar11,piVar10[2],piVar10[3],piVar10[4]);
        iVar5 = *piVar10;
        piVar8 = (int *)piVar10[1];
        *(int **)(iVar5 + 4) = piVar8;
        *piVar8 = iVar5;
        SUB_c0804fec[1] = (int)piVar10;
        *piVar10 = (int)SUB_c0804fec;
        piVar10[1] = (int)&SUB_c0804fec;
        SUB_c0804fec = piVar10;
        goto LAB_c041128e;
      }
      piVar10 = (int *)*piVar10;
    } while ((int **)piVar10 != &SUB_c0804fec);
    iVar1 = 0;
  }
  else {
    if (_DAT_c08361f0 == (undefined *)0x0) {
      puVar4 = &DAT_c07bb7e8;
      _DAT_c08361f0 = &DAT_c07da550;
      while (iVar1 = (int)_DAT_c08361f0 - (int)puVar4 >> 4, puVar4 < _DAT_c08361f0) {
        if (*(uint *)(puVar4 + iVar1 * 8) < 0x40000000) {
          _DAT_c08361f0 = puVar4 + iVar1 * 8;
        }
        else {
          puVar4 = puVar4 + iVar1 * 8 + 8;
        }
      }
    }
    iVar1 = search_index(uVar11,&DAT_c07bb7e8,_DAT_c08361f0,&DAT_c07da550);
  }
LAB_c041128e:
  if (iVar1 != 0) {
    puStack_48 = (uint *)param_1[1];
    uStack_44 = param_1[2];
    auStack_6c[3] = *param_1;
    uStack_40 = 0;
    uVar11 = *(uint *)(iVar1 + 4);
    if (uVar11 == 1) {
      return 0xfffffff7;
    }
    if ((int)uVar11 < 0) {
      if ((uVar11 & 0xff000000) != 0x80000000) {
        printk(&DAT_c07491b8,uVar11,iVar1);
        return 0xfffffff7;
      }
      puStack_3c = (uint *)(iVar1 + 4);
      uVar11 = *puStack_3c;
    }
    else {
      puStack_3c = (uint *)(iVar1 + 4 + ((int)(uVar11 << 1) >> 1));
      uVar11 = *puStack_3c;
    }
    if ((uVar11 & 0xff000000) == 0x80000000) {
      iStack_30 = 1;
      uStack_2c = 2;
    }
    else {
      if ((uVar11 & 0xff000000) != 0x81000000) {
        printk(&DAT_c07491fc);
        return 0xfffffff7;
      }
      uStack_2c = 1;
      iStack_30 = *(byte *)((int)puStack_3c + 2) + 1;
    }
    iStack_34 = 0;
    do {
      if ((uint)((int)puStack_38 - (int)puStack_48) < 0x40) {
        iStack_34 = 1;
      }
      uVar11 = unwind_get_byte(auStack_7c);
      iVar1 = iStack_34;
      puVar2 = puStack_38;
      if ((uVar11 & 0xc0) == 0) {
        puVar7 = puStack_48 + (uVar11 & 0x3f) + 1;
      }
      else if ((uVar11 & 0xc0) == 0x40) {
        puVar7 = puStack_48 + (-1 - (uVar11 & 0x3f));
      }
      else {
        uVar6 = uVar11 & 0xf0;
        if (uVar6 == 0x80) {
          uVar6 = unwind_get_byte(auStack_7c);
          iVar1 = iStack_34;
          puVar7 = puStack_38;
          uVar6 = uVar11 << 8 | uVar6;
          uVar11 = uVar6 & 0xfff;
          if (uVar11 == 0) {
            printk(&DAT_c0749234,uVar6);
            return 0xfffffff7;
          }
          puVar12 = auStack_6c;
          puVar3 = puStack_48;
          do {
            puVar2 = puVar3;
            if ((int)(uVar11 << 0x1f) < 0) {
              if ((iVar1 != 0) && (puVar7 <= puVar3)) {
                return 0xfffffff7;
              }
              puVar2 = puVar3 + 1;
              *puVar12 = *puVar3;
            }
            uVar11 = uVar11 >> 1;
            puVar12 = puVar12 + 1;
            puVar3 = puVar2;
          } while (uVar11 != 0);
          puVar7 = puStack_48;
          if ((uVar6 & 0x200) == 0) goto LAB_c041134e;
        }
        else {
          if (uVar6 == 0x90) {
            if ((uVar11 & 0xd) != 0xd) {
              puVar2 = (uint *)auStack_7c[uVar11 & 0xf];
              goto LAB_c041134e;
            }
          }
          else if (uVar6 == 0xa0) {
            puVar12 = auStack_6c;
            puVar7 = puStack_48 + (uVar11 & 7) + 1;
            puVar3 = puStack_48;
            while( true ) {
              if (iVar1 == 0) {
                *puVar12 = *puVar3;
              }
              else {
                if (puVar2 <= puVar3) {
                  return 0xfffffff7;
                }
                *puVar12 = *puVar3;
              }
              if (puVar3 + 1 == puVar7) break;
              puVar12 = puVar12 + 1;
              puVar3 = puVar3 + 1;
            }
            if ((int)(uVar11 << 0x1c) < 0) {
              if ((iVar1 != 0) && (puVar2 <= puVar7)) {
                return 0xfffffff7;
              }
              uStack_44 = puStack_48[(uVar11 & 7) + 1];
              puVar7 = puVar3 + 2;
            }
            goto joined_r0xc04112f2;
          }
          if (uVar11 == 0xb0) {
            if (uStack_40 == 0) {
              uStack_40 = uStack_44;
            }
            iStack_30 = 0;
            puVar7 = puStack_48;
          }
          else {
            if (uVar11 == 0xb1) {
              uVar11 = unwind_get_byte(auStack_7c);
              iVar1 = iStack_34;
              puVar7 = puStack_38;
              if ((uVar11 == 0) || ((uVar11 & 0xf0) != 0)) {
                printk(&DAT_c0749264,uVar11 | 0xb100);
                return 0xfffffff7;
              }
              puVar3 = auStack_7c;
              do {
                puVar2 = puStack_48;
                if ((int)(uVar11 << 0x1f) < 0) {
                  if ((iVar1 != 0) && (puVar7 <= puStack_48)) {
                    return 0xfffffff7;
                  }
                  puVar2 = puStack_48 + 1;
                  *puVar3 = *puStack_48;
                }
                uVar11 = uVar11 >> 1;
                puVar3 = puVar3 + 1;
                puStack_48 = puVar2;
              } while (uVar11 != 0);
            }
            else {
              if (uVar11 != 0xb2) {
                printk(&DAT_c0749284,uVar11);
                return 0xfffffff7;
              }
              iVar1 = unwind_get_byte(auStack_7c);
              puVar2 = puStack_48 + iVar1 + 0x81;
            }
LAB_c041134e:
            puVar7 = puVar2;
          }
        }
      }
joined_r0xc04112f2:
      puStack_48 = puVar7;
      if (puStack_48 < puVar9) {
        return 0xfffffff7;
      }
      if (puStack_38 <= puStack_48) {
        return 0xfffffff7;
      }
      if (iStack_30 < 1) {
        if (uStack_40 == 0) {
          uStack_40 = uStack_44;
        }
        if (param_1[3] == uStack_40) {
          return 0xfffffff7;
        }
        param_1[3] = uStack_40;
        param_1[2] = uStack_44;
        *param_1 = auStack_6c[3];
        param_1[1] = puStack_48;
        return 0;
      }
    } while( true );
  }
LAB_c041155e:
  printk(&DAT_c0749194,param_1[3]);
  return 0xfffffff7;
}
