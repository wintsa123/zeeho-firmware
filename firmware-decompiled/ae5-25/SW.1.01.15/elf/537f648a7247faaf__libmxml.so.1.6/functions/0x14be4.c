// 功能：功能未能确认；可见对 mxmlDelete 的调用。
// 名称：mxmlRelease
// 地址：0x14be4
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlRelease(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x28) + -1;
    *(int *)(param_1 + 0x28) = iVar1;
    if (iVar1 < 1) {
      mxmlDelete();
      iVar1 = 0;
    }
  }
  return iVar1;
}
