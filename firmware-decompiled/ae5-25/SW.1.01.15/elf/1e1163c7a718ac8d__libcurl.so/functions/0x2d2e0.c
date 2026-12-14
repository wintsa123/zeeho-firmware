// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x675、0xa88、0xa8c，返回处理结果。
// 名称：FUN_0002d2e0
// 地址：0x2d2e0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_0002d2e0(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 0xd8);
  uVar2 = ((*(byte *)(param_1 + 0x675) ^ 8) & 0xf) >> 3;
  if (iVar1 < 400) {
    uVar2 = 1;
  }
  if (uVar2 != 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0xa88) != 0 || *(int *)(param_1 + 0xa8c) != 0) &&
     (*(char *)(param_1 + 0xb96) == '\0' && iVar1 == 0x1a0)) {
    return 0;
  }
  if (iVar1 != 0x191 && iVar1 != 0x197) {
    return 1;
  }
  if (iVar1 == 0x191) {
    if (*(int *)(param_1 + 0xb84) == 0) {
      return 1;
    }
  }
  else if ((iVar1 == 0x197) &&
          (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x1b0) << 0x1d))) {
    return 1;
  }
  return (*(byte *)(param_1 + 0xb98) & 0x3f) >> 5;
}
