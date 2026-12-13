// 功能：功能未能确认；可见对 mxmlRemove 的调用。
// 名称：mxmlDelete
// 地址：0x14b78
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlDelete(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  mxmlRemove();
  iVar1 = *(int *)(param_1 + 0x10);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar1 + 4);
      if (iVar2 == 0) {
        if (param_1 != *(int *)(iVar1 + 0xc)) {
          iVar2 = *(int *)(iVar1 + 0xc);
        }
      }
      FUN_00014908();
      iVar1 = iVar2;
    }
    else {
      *(undefined4 *)(iVar1 + 0x10) = 0;
      iVar1 = iVar2;
    }
  }
  FUN_00014908(param_1);
  return;
}
