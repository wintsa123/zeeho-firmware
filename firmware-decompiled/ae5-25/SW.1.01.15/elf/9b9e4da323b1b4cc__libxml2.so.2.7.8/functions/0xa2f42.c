// 功能：功能未能确认；可见对 xmlOutputBufferCreateFilename 的调用。
// 名称：xmlSaveToFilename
// 地址：0xa2f42
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSaveToFilename(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000a2bc4(param_2,param_3,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = xmlOutputBufferCreateFilename(param_1,*(undefined4 *)(iVar1 + 0x14),0);
    *(int *)(iVar1 + 0x18) = iVar2;
    if (iVar2 == 0) {
      FUN_000a2a4c(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
