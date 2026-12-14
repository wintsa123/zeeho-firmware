// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000549e8
// 地址：0x549e8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000549e8(int param_1,uint param_2)

{
  int iVar1;

  if (*(char *)(param_1 + 0x10) == '\0') {
    iVar1 = (*(ushort *)(param_1 + 0xc) - 7) * 8;
    if (*(char *)(param_1 + 2) == '\0') {
      iVar1 = iVar1 + -0x10;
    }
  }
  else {
    if ((*(char *)(param_1 + 2) != '\0') || (3 < param_2)) {
      return -1;
    }
    iVar1 = (uint)*(ushort *)(param_1 + param_2 * 2 + 0x5e) * 8 + -0x10;
  }
  if (param_2 == 0 && 0 < iVar1) {
    iVar1 = iVar1 - (uint)*(byte *)(param_1 + 0x11);
  }
  return iVar1;
}
