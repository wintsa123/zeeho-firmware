// 功能：功能未能确认；可见对 ioctl 的调用。
// 名称：FUN_00029510
// 地址：0x29510
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00029510(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c [2];

  local_c[0] = param_2;
  iVar1 = ioctl(param_1,0x127b,local_c);
  return iVar1 >> 0x1f;
}
