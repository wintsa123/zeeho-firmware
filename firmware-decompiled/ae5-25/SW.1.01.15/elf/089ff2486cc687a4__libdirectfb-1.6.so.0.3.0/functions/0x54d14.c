// 功能：实现 dfb_palette_equal：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：dfb_palette_equal
// 地址：0x54d14
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_palette_equal(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_1 == param_2) {
    return 1;
  }
  iVar4 = *(int *)(param_1 + 0xac);
  if (iVar4 != *(int *)(param_2 + 0xac)) {
    return 0;
  }
  if (iVar4 != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0xb0) + -4);
    piVar2 = (int *)(*(int *)(param_2 + 0xb0) + -4);
    iVar3 = 0;
    do {
      piVar1 = piVar1 + 1;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
      if (*piVar1 != *piVar2) {
        return 0;
      }
    } while (iVar3 != iVar4);
  }
  return 1;
}
