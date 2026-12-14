// 功能：scatterlist 页迭代器前进一格：跨页/跨段移动游标并更新页码
// 名称：__sg_page_iter_next.part.0
// 地址：0xc0537fe8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __sg_page_iter_next_part_0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;

  iVar3 = param_1[3];
  param_1[3] = 1;
  uVar1 = param_1[1] + iVar3;
  param_1[1] = uVar1;
  piVar4 = (int *)*param_1;
  while( true ) {
    piVar5 = piVar4 + 4;
    uVar2 = piVar4[1] + piVar4[2] + 0xfff;
    bVar6 = uVar1 < uVar2 >> 0xc;
    uVar1 = uVar1 - (uVar2 >> 0xc);
    if (bVar6) {
      return 1;
    }
    param_1[1] = uVar1;
    if (*piVar4 << 0x1e < 0) break;
    if (piVar4[4] << 0x1f < 0) {
      piVar5 = (int *)(piVar4[4] & 0xfffffffc);
    }
    iVar3 = param_1[2];
    *param_1 = piVar5;
    param_1[2] = iVar3 + -1;
    piVar4 = piVar5;
    if (iVar3 + -1 == 0 || piVar5 == (int *)0x0) {
      return 0;
    }
  }
  *param_1 = 0;
  param_1[2] = param_1[2] + -1;
  return 0;
}
