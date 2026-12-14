// 功能：逐项关闭间隔 16 字节的 URL 子记录，释放数组并按所有返回值的符号位汇总为 0 或 -1。
// 名称：entry
// 地址：0x1e8b8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

int entry(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;

  iVar3 = 0;
  piVar5 = *(int **)(param_1 + 8);
  uVar4 = 0;
  iVar6 = *piVar5;
  while( true ) {
    iVar2 = iVar3 * 0x10;
    bVar7 = piVar5[1] == iVar3;
    iVar3 = iVar3 + 1;
    if (bVar7) break;
    uVar1 = ffurl_close(*(undefined4 *)(iVar6 + iVar2));
    uVar4 = uVar4 | uVar1;
  }
  av_freep(piVar5);
  return (int)uVar4 >> 0x1f;
}
