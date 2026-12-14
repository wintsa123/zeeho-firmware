// 功能：实现 xmlPatternMaxDepth：处理相关业务逻辑；操作全局量 LAB_000a287a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlPatternMaxDepth
// 地址：0xa284a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlPatternMaxDepth(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
LAB_000a287a:
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar2 == 0) goto LAB_000a287a;
      iVar4 = *(int *)(iVar2 + 4);
      for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
        if (*(int *)(*(int *)(iVar2 + 0xc) + iVar3 * 0x10) << 0x1f < 0) {
          return -2;
        }
      }
      param_1 = *(int *)(param_1 + 8);
      if (iVar1 < iVar4) {
        iVar1 = iVar4;
      }
    } while (param_1 != 0);
  }
  return iVar1;
}
