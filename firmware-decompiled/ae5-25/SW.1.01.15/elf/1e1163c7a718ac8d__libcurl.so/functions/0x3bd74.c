// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003bd74
// 地址：0x3bd74
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_0003bd74(int param_1)

{
  uint uVar1;

  if ((*(int *)(param_1 + 0x70) == 0) ||
     (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x70) + 0xe1) << 0x1d))) {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x74) != 0) {
      return (*(byte *)(*(int *)(param_1 + 0x74) + 0xe1) & 7) >> 2;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
