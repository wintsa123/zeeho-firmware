// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4858，根据条件分支处理，返回处理结果。
// 名称：FUN_000a48d8
// 地址：0xa48d8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a48d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint local_c [2];

  iVar1 = FUN_000a4858(param_1,param_2,local_c);
  uVar2 = 0xffffffe1;
  if (-0x1f < (int)local_c[0]) {
    uVar2 = local_c[0];
  }
  if (0x1e < (int)uVar2) {
    uVar2 = 0x1f;
  }
  if ((int)local_c[0] < 1) {
    iVar1 = iVar1 >> (-uVar2 & 0xff);
  }
  else {
    iVar1 = iVar1 << (uVar2 & 0xff);
  }
  return iVar1;
}
