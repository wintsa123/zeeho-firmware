// 功能：功能未能确认；输入设备的注册路径（input_register_handle），调用 mutex_lock_interruptible、mutex_unlock。
// 名称：input_register_handle
// 地址：0xc05e4d50
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_register_handle(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x10);
  iVar1 = mutex_lock_interruptible(iVar4 + 0x170);
  if (iVar1 == 0) {
    if (*(int *)(iVar5 + 0xc) == 0) {
      piVar3 = *(int **)(iVar4 + 0x2c4);
      *(int *)(param_1 + 0x14) = iVar4 + 0x2c0;
      *(int **)(param_1 + 0x18) = piVar3;
      *piVar3 = param_1 + 0x14;
      *(int *)(iVar4 + 0x2c4) = param_1 + 0x14;
    }
    else {
      iVar2 = *(int *)(iVar4 + 0x2c0);
      *(int *)(param_1 + 0x18) = iVar4 + 0x2c0;
      *(int *)(param_1 + 0x14) = iVar2;
      *(int *)(iVar4 + 0x2c0) = param_1 + 0x14;
      *(int *)(iVar2 + 4) = param_1 + 0x14;
    }
    mutex_unlock(iVar4 + 0x170);
    piVar3 = *(int **)(iVar5 + 0x34);
    *(int *)(param_1 + 0x1c) = iVar5 + 0x30;
    *(int **)(param_1 + 0x20) = piVar3;
    *piVar3 = param_1 + 0x1c;
    *(int *)(iVar5 + 0x34) = param_1 + 0x1c;
    if (*(code **)(iVar5 + 0x1c) != (code *)0x0) {
      (**(code **)(iVar5 + 0x1c))(param_1);
    }
  }
  return iVar1;
}
