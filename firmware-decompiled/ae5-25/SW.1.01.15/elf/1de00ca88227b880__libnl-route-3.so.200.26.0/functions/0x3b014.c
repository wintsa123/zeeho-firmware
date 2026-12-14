// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl_link_has_vf_list、nla_nest_start、nla_nest_end、nl_addr_get_binary_addr、nl_addr_get_len，操作全局量 LAB_0003b11a、LAB_0003b05a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003b014
// 地址：0x3b014
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0003b014(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__src;
  size_t __n;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70 [2];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar1 = rtnl_link_has_vf_list(param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = nla_nest_start(param_1,0x16);
    if (iVar2 != 0) {
      puVar12 = *(undefined4 **)(param_2 + 0x3c8);
      puVar7 = (undefined4 *)*puVar12;
      if (puVar12 == puVar7) {
LAB_0003b11a:
        nla_nest_end(param_1,iVar2);
        return iVar1;
      }
      puVar11 = (undefined4 *)*puVar7;
      do {
        if ((int)(puVar7[3] << 0x1f) < 0) {
          iVar3 = nla_nest_start(param_1,1);
          if (iVar3 == 0) {
            iVar1 = -9;
            goto LAB_0003b11a;
          }
          uVar6 = puVar7[3];
          if ((int)(uVar6 << 0x1e) < 0) {
            uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_4c = puVar7[4];
            local_38 = 0;
            local_30 = 0;
            local_48 = 0;
            uStack_34 = uStack_44;
            uStack_2c = uStack_44;
            __src = (void *)nl_addr_get_binary_addr(puVar7[0xb]);
            __n = nl_addr_get_len(puVar7[0xb]);
            memcpy(&local_48,__src,__n);
            iVar1 = nla_put(param_1,1,0x24,&local_4c);
            if (iVar1 < 0) {
              iVar1 = 0;
              nla_nest_end(param_1,iVar3);
              goto LAB_0003b05a;
            }
            uVar6 = puVar7[3];
          }
          if ((uVar6 & 4) == 0) {
LAB_0003b0c2:
            iVar1 = 0;
            if ((int)(uVar6 << 0x1c) < 0) goto LAB_0003b256;
LAB_0003b0c8:
            local_7c = puVar7[4];
            local_78 = 0;
            local_74 = 0;
            if ((int)(uVar6 << 0x19) < 0) {
              local_78 = puVar7[0xd];
              if ((int)(uVar6 << 0x1a) < 0) goto LAB_0003b0e0;
LAB_0003b0e4:
              iVar4 = nla_put(param_1,6,0xc,&local_7c);
              if (iVar4 < 0) goto LAB_0003b10e;
              uVar6 = puVar7[3];
            }
            else if ((int)(uVar6 << 0x1a) < 0) {
LAB_0003b0e0:
              local_74 = puVar7[0xc];
              goto LAB_0003b0e4;
            }
            if ((int)(uVar6 << 0x1b) < 0) {
              local_94 = puVar7[4];
              local_90 = puVar7[0x10];
              iVar4 = nla_put(param_1,4,8,&local_94);
              if (iVar4 < 0) goto LAB_0003b10e;
              uVar6 = puVar7[3];
            }
            if ((int)(uVar6 << 0x18) < 0) {
              local_a4 = puVar7[4];
              local_a0 = puVar7[10];
              iVar4 = nla_put(param_1,5,8,&local_a4);
              if (iVar4 < 0) goto LAB_0003b10e;
              uVar6 = puVar7[3];
            }
            if ((int)(uVar6 << 0x17) < 0) {
              local_9c = puVar7[4];
              local_98 = puVar7[0xf];
              iVar4 = nla_put(param_1,7,8,&local_9c);
              if (-1 < iVar4) {
                uVar6 = puVar7[3];
                if (-1 < (int)(uVar6 << 0x15)) goto LAB_0003b106;
                goto LAB_0003b18c;
              }
            }
            else if ((int)(uVar6 << 0x15) < 0) {
LAB_0003b18c:
              local_8c = puVar7[4];
              local_88 = puVar7[0x1e];
              iVar4 = nla_put(param_1,9,8,&local_8c);
              if (-1 < iVar4) {
                uVar6 = puVar7[3];
                if (-1 < (int)(uVar6 << 0x14)) goto LAB_0003b10a;
LAB_0003b1aa:
                local_70[0] = puVar7[4];
                local_68 = puVar7[6];
                uStack_64 = puVar7[7];
                iVar4 = nla_put(param_1,10,0x10,local_70);
                if ((-1 < iVar4) && ((int)(puVar7[3] << 0x13) < 0)) goto LAB_0003b1cc;
              }
            }
            else {
LAB_0003b106:
              if ((int)(uVar6 << 0x14) < 0) goto LAB_0003b1aa;
LAB_0003b10a:
              if (-1 < (int)(uVar6 << 0x13)) goto LAB_0003b10e;
LAB_0003b1cc:
              local_60 = puVar7[4];
              local_58 = puVar7[8];
              uStack_54 = puVar7[9];
              nla_put(param_1,0xb,0x10,&local_60);
            }
          }
          else {
            iVar1 = puVar7[0x1f];
            puVar8 = *(undefined4 **)(iVar1 + 8);
            if (*(short *)(puVar8 + 2) == 0) {
              if (*(int *)(iVar1 + 4) == 1) goto LAB_0003b0a6;
            }
            else if (*(int *)(iVar1 + 4) == 1 && *(short *)(puVar8 + 2) == -0x7f00) {
LAB_0003b0a6:
              local_5c = *puVar8;
              local_58 = puVar8[1];
              local_60 = puVar7[4];
              nla_put(param_1,2,0xc,&local_60);
              uVar6 = puVar7[3];
              goto LAB_0003b0c2;
            }
            uVar9 = puVar7[4];
            iVar4 = nla_nest_start(param_1,0xc);
            if (iVar4 == 0) {
              iVar1 = -9;
            }
            else {
              local_60 = uVar9;
              if (0 < *(int *)(iVar1 + 4)) {
                iVar10 = 0;
                do {
                  local_5c = *puVar8;
                  iVar10 = iVar10 + 1;
                  local_58 = puVar8[1];
                  uStack_54 = CONCAT22(uStack_54._2_2_,*(undefined2 *)(puVar8 + 2));
                  iVar5 = nla_put(param_1,1,0x10,&local_60);
                  if (iVar5 < 0) break;
                  puVar8 = puVar8 + 3;
                } while (iVar10 < *(int *)(iVar1 + 4));
              }
              iVar1 = 0;
              nla_nest_end(param_1,iVar4);
            }
            uVar6 = puVar7[3];
            if (-1 < (int)(uVar6 << 0x1c)) goto LAB_0003b0c8;
LAB_0003b256:
            local_84 = puVar7[4];
            local_80 = puVar7[0xe];
            iVar4 = nla_put(param_1,3,8,&local_84);
            if (-1 < iVar4) {
              uVar6 = puVar7[3];
              goto LAB_0003b0c8;
            }
          }
LAB_0003b10e:
          nla_nest_end(param_1,iVar3);
          if (iVar1 != 0) goto LAB_0003b11a;
        }
LAB_0003b05a:
        if (puVar12 == puVar11) goto LAB_0003b11a;
        puVar7 = puVar11;
        puVar11 = (undefined4 *)*puVar11;
      } while( true );
    }
    iVar2 = -9;
  }
  return iVar2;
}
