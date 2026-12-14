// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl，读写参数对象字段。
// 名称：FUN_4157862e
// 地址：0x4157862e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4157862e(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = 0;
  uStack_8 = param_3;
  ioctl(*(int *)(param_2 + 0x24),0x541b,&local_c,param_2,param_1);
  return;
}
