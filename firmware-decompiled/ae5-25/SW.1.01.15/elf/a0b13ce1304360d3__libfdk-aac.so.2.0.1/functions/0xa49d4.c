// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a49ac，根据条件分支处理，返回处理结果。
// 名称：FUN_000a49d4
// 地址：0xa49d4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000a49d4(void)

{
  uint uVar1;
  uint local_14;

  uVar1 = FUN_000a49ac();
  if ((int)local_14 < 1) {
    uVar1 = (int)uVar1 >> (-local_14 & 0xff);
  }
  else if (0x7fffffff >> (local_14 & 0xff) < (int)((int)uVar1 >> 0x1f ^ uVar1)) {
    uVar1 = (int)uVar1 >> 0x1f ^ 0x7fffffff;
  }
  else {
    uVar1 = uVar1 << (local_14 & 0xff);
  }
  return uVar1;
}
