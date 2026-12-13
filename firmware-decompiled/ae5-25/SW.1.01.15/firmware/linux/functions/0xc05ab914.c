// 功能：功能未能确认；可见对 mutex_lock、mtdchar_ioctl 的调用。
// 名称：mtdchar_unlocked_ioctl
// 地址：0xc05ab914
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtdchar_unlocked_ioctl(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c0822e84);
  uVar1 = mtdchar_ioctl(param_1,param_2,param_3);
  mutex_unlock(&DAT_c0822e84);
  return uVar1;
}
