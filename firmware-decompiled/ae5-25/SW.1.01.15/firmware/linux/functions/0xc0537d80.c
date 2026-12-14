// 功能：统计 scatterlist 链中的有效表项数量
// 名称：sg_nents
// 地址：0xc0537d80
// 组件：Linux
// 反编译器：Ghidra 12.2

int sg_nents(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = 0;
    while( true ) {
      iVar1 = iVar1 + 1;
      piVar2 = param_1 + 4;
      if (*param_1 << 0x1e < 0) break;
      if (param_1[4] << 0x1f < 0) {
        piVar2 = (int *)(param_1[4] & 0xfffffffc);
      }
      param_1 = piVar2;
      if (piVar2 == (int *)0x0) {
        return iVar1;
      }
    }
  }
  return iVar1;
}
