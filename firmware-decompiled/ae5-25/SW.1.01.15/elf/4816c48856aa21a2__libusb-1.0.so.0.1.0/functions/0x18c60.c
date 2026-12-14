// 功能：内部函数：作为内部辅助例程执行数据处理；调用 clock_gettime，操作全局量 DAT_000301dc，根据条件分支处理，返回处理结果。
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
