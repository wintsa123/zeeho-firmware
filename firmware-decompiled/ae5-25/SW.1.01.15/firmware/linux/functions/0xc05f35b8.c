// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：dbs_work_handler
// 地址：0xc05f35b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void dbs_work_handler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + -0x30);
  iVar2 = *(int *)(iVar1 + 0x40);
  mutex_lock(param_1 + -0x2c);
  iVar1 = (**(code **)(iVar2 + 0x54))(iVar1);
  *(int *)(param_1 + -0x18) = iVar1 * 1000;
  *(undefined4 *)(param_1 + -0x14) = 0;
  mutex_unlock(param_1 + -0x2c);
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}
