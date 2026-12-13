// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：xmlFirstElementChild
// 地址：0x420f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlFirstElementChild(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != 0) {
    if (0xd < *(uint *)(param_1 + 4)) {
      return 0;
    }
    if ((1 << (*(uint *)(param_1 + 4) & 0xff) & 0x2242U) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0xc);
      while( true ) {
        if (iVar1 == 0) {
          return 0;
        }
        if (*(int *)(iVar1 + 4) == 1) break;
        iVar1 = *(int *)(iVar1 + 0x18);
      }
    }
  }
  return iVar1;
}
