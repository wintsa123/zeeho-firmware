// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_007ab37c，包含循环遍历，使用常量 0x100。
// 名称：FUN_0003ddf0
// 地址：0x3ddf0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003ddf0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = -0x100;
  piVar2 = &DAT_007ab37c;
  do {
    iVar1 = iVar3 * iVar3;
    iVar3 = iVar3 + 1;
    *piVar2 = iVar1;
    piVar2 = piVar2 + 1;
  } while (iVar3 != 0x100);
  return;
}
