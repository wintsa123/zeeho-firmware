// 功能：返回 scatterlist 链中的最后一个有效表项
// 名称：sg_last
// 地址：0xc0537da8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * sg_last(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  if (param_2 == 0) {
    return (int *)0x0;
  }
  iVar2 = 0;
  while( true ) {
    piVar1 = param_1 + 4;
    iVar2 = iVar2 + 1;
    if (*param_1 << 0x1e < 0) {
      piVar1 = (int *)0x0;
    }
    else if ((param_1[4] & 1U) != 0) {
      piVar1 = (int *)(param_1[4] & 0xfffffffc);
    }
    if (param_2 == iVar2) break;
    param_1 = piVar1;
  }
  return param_1;
}
