// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00048ea4
// 地址：0x48ea4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00048ea4(int param_1)

{
  int iVar1;

  iVar1 = ((*(byte *)(param_1 + 6) & 0x7f) << 0x15 | (*(byte *)(param_1 + 7) & 0x7f) << 0xe) +
          (*(byte *)(param_1 + 8) & 0x7f) * 0x80 + (*(byte *)(param_1 + 9) & 0x7f);
  if ((int)((uint)*(byte *)(param_1 + 5) << 0x1b) < 0) {
    iVar1 = iVar1 + 0x14;
  }
  else {
    iVar1 = iVar1 + 10;
  }
  return iVar1;
}
