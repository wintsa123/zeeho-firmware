// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c59c、FUN_00021c10、FUN_00021d0e、FUN_00021ce6、thunk_FUN_00021d8c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001db90
// 地址：0x1db90
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0001db90(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = 0;
  if (param_2 != 0) {
    if (param_3 != 0) {
      if (((-1 < (int)((uint)*(byte *)(param_3 + 0x2c) << 0x1e)) ||
          (param_1 != *(int *)(param_3 + 0x10))) || (param_2 == param_3)) {
        return 0;
      }
      iVar1 = FUN_0001c59c();
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      }
      iVar1 = FUN_00021c10(param_2);
      if (iVar1 == 0) {
        FUN_00021d0e(param_2 + 4);
        if (((int)((uint)*(byte *)(param_2 + 0x2c) << 0x1e) < 0) &&
           (piVar2 = *(int **)(param_2 + 0x10), piVar2 != (int *)0x0)) {
          (**(code **)(*piVar2 + 0x18))(piVar2,param_2);
        }
        *(int *)(param_2 + 0x10) = param_1;
        *(byte *)(param_2 + 0x2c) = *(byte *)(param_2 + 0x2c) | 2;
        if (*(int *)(param_3 + 0xc) != 0) {
          *(int *)(*(int *)(param_3 + 0xc) + 8) = param_2;
        }
        iVar1 = *(int *)(param_3 + 8);
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0xc) = param_2;
        }
        uVar4 = *(undefined4 *)(param_3 + 0xc);
        *(int *)(param_2 + 8) = iVar1;
        *(undefined4 *)(param_2 + 0xc) = uVar4;
        if (param_3 == *(int *)(param_1 + 0x14)) {
          *(int *)(param_1 + 0x14) = param_2;
        }
        if (param_3 == *(int *)(param_1 + 0x18)) {
          *(int *)(param_1 + 0x18) = param_2;
        }
        FUN_00021ce6(param_3);
        *(undefined4 *)(param_3 + 8) = 0;
        *(undefined4 *)(param_3 + 0xc) = 0;
      }
      else {
        iVar1 = *(int *)(param_2 + 0x14);
        if (iVar1 == 0) {
          return param_2;
        }
        iVar5 = iVar1;
        do {
          *(int *)(iVar5 + 0x10) = param_1;
          *(byte *)(iVar5 + 0x2c) = *(byte *)(iVar5 + 0x2c) | 2;
          iVar5 = *(int *)(iVar5 + 0xc);
        } while (iVar5 != 0);
        iVar5 = *(int *)(param_2 + 0x18);
        if (*(int *)(param_3 + 0xc) != 0) {
          *(int *)(*(int *)(param_3 + 0xc) + 8) = iVar5;
        }
        iVar3 = *(int *)(param_3 + 8);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0xc) = iVar1;
        }
        *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(param_3 + 0xc);
        *(int *)(iVar1 + 8) = iVar3;
        if (param_3 == *(int *)(param_1 + 0x14)) {
          *(int *)(param_1 + 0x14) = iVar1;
        }
        if (param_3 == *(int *)(param_1 + 0x18)) {
          *(int *)(param_1 + 0x18) = iVar5;
        }
        FUN_00021ce6(param_3);
        *(undefined4 *)(param_3 + 8) = 0;
        *(undefined4 *)(param_3 + 0xc) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
        *(undefined4 *)(param_2 + 0x18) = 0;
      }
      thunk_FUN_00021d8c(param_3 + 4);
    }
    iVar1 = param_3;
  }
  return iVar1;
}
