// 功能：功能未能确认；可见对 clock_gettime 的调用。
// 名称：FUN_00018c60
// 地址：0x18c60
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00018c60(int param_1,timespec *param_2)

{
  clockid_t __clock_id;
  int iVar1;

  if (param_1 == 0) {
    __clock_id = DAT_000301dc;
  }
  else {
    if (param_1 != 1) {
      return -2;
    }
    __clock_id = 0;
  }
  iVar1 = clock_gettime(__clock_id,param_2);
  return iVar1;
}
