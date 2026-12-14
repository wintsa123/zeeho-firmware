// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000a4858，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a49ac
// 地址：0xa49ac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a49ac(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  if (param_3 != 0) {
    uVar2 = LZCOUNT((param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f)) - 1;
    iVar1 = param_3 << (uVar2 & 0xff);
    param_4 = param_4 - uVar2;
  }
  FUN_000a4858((int)((ulonglong)((longlong)param_1 * (longlong)iVar1) >> 0x20) << 1,
               param_2 + param_4,param_5);
  return;
}
