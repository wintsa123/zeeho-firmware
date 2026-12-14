// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a46ec、FUN_000a4688、FUN_000a4858，根据条件分支处理，返回处理结果。
// 名称：FUN_0003dc28
// 地址：0x3dc28
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0003dc28(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint local_14 [2];

  iVar1 = FUN_000a46ec(param_2 << 0xb,param_3 << 0xb,local_14);
  if ((int)(local_14[0] - 10) < 1) {
    iVar1 = iVar1 >> (10 - local_14[0] & 0xff);
  }
  else {
    iVar1 = iVar1 << (local_14[0] - 10 & 0xff);
  }
  iVar1 = FUN_000a4688(param_1,iVar1,local_14);
  if ((int)(local_14[0] + 10) < 1) {
    iVar1 = iVar1 >> (-local_14[0] - 10 & 0xff);
  }
  else {
    iVar1 = iVar1 << (local_14[0] + 10 & 0xff);
  }
  iVar1 = FUN_000a46ec(0x200000,iVar1,local_14);
  if ((int)(local_14[0] - 10) < 1) {
    iVar1 = iVar1 >> (10 - local_14[0] & 0xff);
  }
  else {
    iVar1 = iVar1 << (local_14[0] - 10 & 0xff);
  }
  iVar1 = FUN_000a4858((int)((ulonglong)((longlong)iVar1 * 0x5c551d80) >> 0x20) * -4,10,local_14);
  if ((int)local_14[0] < 1) {
    iVar1 = iVar1 >> (-local_14[0] & 0xff);
  }
  else {
    iVar1 = iVar1 << (local_14[0] & 0xff);
  }
  return 0x7fffffff - iVar1;
}
