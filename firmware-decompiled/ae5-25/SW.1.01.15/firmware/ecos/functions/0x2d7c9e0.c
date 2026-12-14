// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d82944、FUN_ram_02d82f2c、FUN_ram_02e6869e、FUN_ram_02d1a55c，使用字符串 "ParserIntf2 Error! _%d_ "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d7c9e0
// 地址：0x2d7c9e0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7c9e0(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int local_34;

  iVar6 = 0;
  FUN_ram_02d1a41a(*(undefined4 *)(param_1 + 0xc0));
  do {
    iVar6 = FUN_ram_02d82944(param_2,iVar6);
    iVar1 = FUN_ram_02d82f2c(param_1,iVar6,&local_34);
    if (iVar1 == 0) {
      uVar2 = param_3[1];
      puVar4 = (uint *)(local_34 + 0x24);
      *(undefined4 *)(local_34 + 0x28) = param_4;
      *puVar4 = uVar2 | *puVar4;
      if (((*puVar4 & 1) != 0) &&
         (*(int *)(local_34 + 0xb8) = *(int *)(local_34 + 0xb4) + 1,
         (*(uint *)(local_34 + 0x24) >> 2 & 1) == 0)) {
        *(undefined4 *)(local_34 + 0x30) = 0;
      }
      iVar1 = *(int *)(local_34 + 0x1c);
      uVar2 = *param_3;
      *(uint *)(iVar1 + 0xe4) = *(uint *)(iVar1 + 0xe4) | uVar2;
      iVar1 = *(int *)(iVar1 + 0xc);
      if (iVar1 != 0) {
        *(uint *)(iVar1 + 0x18) = uVar2 | *(uint *)(iVar1 + 0x18);
      }
      for (iVar1 = 0; iVar1 < *(int *)(local_34 + 0x80); iVar1 = iVar1 + 1) {
        iVar5 = *(int *)(local_34 + iVar1 * 0x10 + 0x54);
        iVar3 = *(int *)(iVar5 + 0x1d0);
        if (iVar3 != 0) {
          *(uint *)(iVar3 + 0x18) = *param_3 | *(uint *)(iVar3 + 0x18);
        }
        if (*(char *)(iVar5 + 1) == '\0') {
          *(uint *)(iVar5 + 0x38) = param_3[2] | *(uint *)(iVar5 + 0x38);
        }
        else if (*(char *)(iVar5 + 1) == '\x01') {
          *(uint *)(iVar5 + 0x38) = param_3[3] | *(uint *)(iVar5 + 0x38);
          if (*(int *)(iVar5 + 0xa0) == 7) {
            iVar3 = *(int *)(iVar5 + 0x40);
            if (iVar3 == 0) {
              FUN_ram_02e6869e("ParserIntf2 Error! _%d_\n",0x20a);
            }
            else {
              *(uint *)(iVar3 + 0x18) = *param_3 | *(uint *)(iVar3 + 0x18);
            }
          }
        }
        else {
          *(undefined4 *)(iVar5 + 0x38) = 0;
        }
      }
    }
  } while (iVar6 != 0);
  local_34 = iVar6;
  FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0xc0));
  *(undefined4 *)(param_1 + 0x54) = param_4;
  *(undefined4 *)(param_1 + 0x58) = param_5;
  return;
}
