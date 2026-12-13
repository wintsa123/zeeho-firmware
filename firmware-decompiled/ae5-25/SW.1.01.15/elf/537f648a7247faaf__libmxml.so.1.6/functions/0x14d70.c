// 功能：功能未能确认；可见循环处理逻辑。
// 名称：mxmlWalkPrev
// 地址：0x14d70
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlWalkPrev(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if ((param_1 == 0) || (param_1 == param_2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == 0) {
      iVar1 = 0;
      if (*(int *)(param_1 + 0xc) != param_2) {
        iVar1 = *(int *)(param_1 + 0xc);
      }
      return iVar1;
    }
    if ((*(int *)(iVar1 + 0x14) != 0) && (iVar2 = *(int *)(iVar1 + 0x14), param_3 != 0)) {
      do {
        iVar1 = iVar2;
        iVar2 = *(int *)(iVar1 + 0x14);
      } while (iVar2 != 0);
      return iVar1;
    }
  }
  return iVar1;
}
