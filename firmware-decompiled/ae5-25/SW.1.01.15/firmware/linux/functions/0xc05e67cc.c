// 功能：功能未能确认；输入设备的注册路径（input_register_handler），调用 mutex_lock_interruptible、input_attach_handler、__wake_up。
// 名称：input_register_handler
// 地址：0xc05e67cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int input_register_handler(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = mutex_lock_interruptible(&DAT_c082b7b8);
  puVar1 = PTR_DAT_c082b82c;
  if (iVar2 == 0) {
    *(int *)(param_1 + 0x30) = param_1 + 0x30;
    *(int *)(param_1 + 0x34) = param_1 + 0x30;
    *(undefined **)(param_1 + 0x3c) = PTR_DAT_c082b82c;
    PTR_DAT_c082b82c = (undefined *)(param_1 + 0x38);
    *(undefined4 **)(param_1 + 0x38) = &DAT_c082b828;
    *(undefined **)puVar1 = (undefined *)(param_1 + 0x38);
    for (puVar3 = DAT_c082b820; (undefined4 **)puVar3 != &DAT_c082b820;
        puVar3 = (undefined4 *)*puVar3) {
      input_attach_handler(puVar3 + -0xb2,param_1);
    }
    _DAT_c084aabc = _DAT_c084aabc + 1;
    __wake_up(&DAT_c082b7b0,3,1,0,param_4);
    mutex_unlock(&DAT_c082b7b8);
  }
  return iVar2;
}
