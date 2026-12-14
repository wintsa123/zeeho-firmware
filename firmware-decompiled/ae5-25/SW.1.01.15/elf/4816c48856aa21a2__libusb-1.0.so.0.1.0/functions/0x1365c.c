// 功能：内部函数：作为内部辅助例程执行数据处理；调用 write、FUN_00013230，使用字符串 "usbi_signal_event"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001365c
// 地址：0x1365c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001365c(int param_1)

{
  ssize_t sVar1;
  undefined4 uVar2;
  undefined1 local_9;

  local_9 = 1;
  sVar1 = write(*(int *)(param_1 + 0xc),&local_9,1);
  if (sVar1 == 1) {
    uVar2 = 0;
  }
  else {
    FUN_00013230(param_1,2,"usbi_signal_event","internal signalling write failed");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
