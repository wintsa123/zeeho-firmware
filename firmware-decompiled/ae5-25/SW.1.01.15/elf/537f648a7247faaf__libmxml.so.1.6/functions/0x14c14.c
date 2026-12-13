// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：mxmlWalkNext
// 地址：0x14c14
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlWalkNext(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x10) != 0) && (param_3 != 0)) {
      return *(int *)(param_1 + 0x10);
    }
    if (param_1 != param_2) {
      if (*(int *)(param_1 + 4) != 0) {
        return *(int *)(param_1 + 4);
      }
      iVar1 = *(int *)(param_1 + 0xc);
      if (iVar1 == 0) {
        return 0;
      }
      if (param_2 == iVar1) {
        return 0;
      }
      while( true ) {
        if (*(int *)(iVar1 + 4) != 0) {
          return *(int *)(iVar1 + 4);
        }
        iVar1 = *(int *)(iVar1 + 0xc);
        if (param_2 == iVar1) break;
        if (iVar1 == 0) {
          return 0;
        }
      }
      return 0;
    }
  }
  return 0;
}
