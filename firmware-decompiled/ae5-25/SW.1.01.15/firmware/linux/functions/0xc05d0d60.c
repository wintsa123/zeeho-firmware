// 功能：功能未能确认；USB 设备的注销路径（usb_function_unregister），调用 mutex_lock、mutex_unlock。
// 名称：usb_function_unregister
// 地址：0xc05d0d60
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_function_unregister(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  mutex_lock(&DAT_c08296c0);
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 0xc);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 8) = 0x100;
  *(undefined4 *)(param_1 + 0xc) = 0x200;
  mutex_unlock(&DAT_c08296c0,0x200,iVar1,param_4);
  return;
}
