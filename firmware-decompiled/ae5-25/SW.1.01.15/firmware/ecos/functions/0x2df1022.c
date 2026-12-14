// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02df1022
// 地址：0x2df1022
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df1022(int param_1,int param_2,int param_3,uint param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_2 == 1) {
    iVar4 = *(int *)(param_1 + 0x2a8) + param_3 * 0x5e8;
    uVar5 = *(undefined4 *)(param_1 + 0x9dc);
    *(int *)(param_1 + 0x990) = iVar4;
    *(int *)(param_1 + 0x9dc) = param_3;
    iVar4 = iVar4 + 0x38;
    uVar6 = 2;
  }
  else if (param_2 == 2) {
    iVar4 = *(int *)(param_1 + 0x2ac) + param_3 * 0x5e8;
    uVar5 = *(undefined4 *)(param_1 + 0x9e0);
    *(int *)(param_1 + 0x994) = iVar4;
    *(int *)(param_1 + 0x9e0) = param_3;
    iVar4 = iVar4 + 0x38;
    uVar6 = 0x12;
  }
  else if (param_2 == 3) {
    iVar4 = *(int *)(param_1 + 0x2b0) + param_3 * 0x608;
    uVar5 = *(undefined4 *)(param_1 + 0x9e4);
    *(int *)(param_1 + 0x998) = iVar4;
    *(int *)(param_1 + 0x9e4) = param_3;
    iVar4 = iVar4 + 0x18;
    uVar6 = 0x22;
  }
  else if (param_2 == 4) {
    iVar4 = *(int *)(param_1 + 0x2b4) + param_3 * 0x5c0;
    uVar5 = *(undefined4 *)(param_1 + 0x9e8);
    *(int *)(param_1 + 0x99c) = iVar4;
    *(int *)(param_1 + 0x9e8) = param_3;
    iVar4 = iVar4 + 0x10;
    uVar6 = 0x32;
  }
  else {
    if (param_2 != 5) {
      return 0xc;
    }
    iVar4 = *(int *)(param_1 + 0x2b8) + param_3 * 0x5a8;
    uVar5 = *(undefined4 *)(param_1 + 0x9ec);
    *(int *)(param_1 + 0x9a0) = iVar4;
    *(int *)(param_1 + 0x9ec) = param_3;
    uVar6 = 0x42;
  }
  while( true ) {
    while( true ) {
      uVar2 = *(uint *)(iVar4 + 0x60);
      uVar3 = *(uint *)(iVar4 + 0x40);
      if ((param_4 < uVar2 && uVar3 != 0) || (*(uint *)(iVar4 + 0x2c) <= uVar3)) {
        iVar1 = *(int *)(iVar4 + 0x50);
        iVar4 = *(int *)(iVar4 + 0x44) + (param_4 - *(int *)(iVar4 + 0x48)) * iVar1;
        *param_5 = iVar4;
        param_5[1] = iVar4 + iVar1 + -1;
        if (param_2 == 2) {
          *(undefined4 *)(param_1 + 0x9e0) = uVar5;
        }
        else if (param_2 == 1) {
          *(undefined4 *)(param_1 + 0x9dc) = uVar5;
        }
        else if (param_2 == 3) {
          *(undefined4 *)(param_1 + 0x9e4) = uVar5;
        }
        else if (param_2 == 4) {
          *(undefined4 *)(param_1 + 0x9e8) = uVar5;
        }
        else if (param_2 == 5) {
          *(undefined4 *)(param_1 + 0x9ec) = uVar5;
        }
        return 1;
      }
      if (uVar3 == 0) break;
      *(uint *)(iVar4 + 0x44) =
           *(int *)(iVar4 + 0x44) + (uVar2 - *(int *)(iVar4 + 0x48)) * *(int *)(iVar4 + 0x50);
      *(uint *)(iVar4 + 0x48) = uVar2;
      *(undefined4 *)(iVar4 + 0x50) = *(undefined4 *)(iVar4 + 0x68);
      *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar4 + 0x6c);
      *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar4 + 100);
      *(uint *)(iVar4 + 0x40) = uVar3 + 1;
      iVar1 = FUN_ram_02df00d8(param_1,uVar6,uVar3 + 1,iVar4 + 0x60);
      if (iVar1 == 2) {
        return 2;
      }
    }
    iVar1 = FUN_ram_02df00d8(param_1,uVar6,0,iVar4 + 0x48);
    if (iVar1 == 2) {
      return 2;
    }
    iVar1 = *(int *)(iVar4 + 0x40) + 1;
    *(int *)(iVar4 + 0x40) = iVar1;
    iVar1 = FUN_ram_02df00d8(param_1,uVar6,iVar1,iVar4 + 0x60);
    if (iVar1 == 2) break;
    *(undefined4 *)(iVar4 + 0x44) = 1;
  }
  return 2;
}
