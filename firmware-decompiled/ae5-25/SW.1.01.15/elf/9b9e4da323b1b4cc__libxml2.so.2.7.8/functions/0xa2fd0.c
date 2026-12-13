// 功能：功能未能确认；可见对 xmlOutputBufferCreateIO 的调用。
// 名称：xmlSaveToIO
// 地址：0xa2fd0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSaveToIO(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000a2bc4(param_4,param_5,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = xmlOutputBufferCreateIO(param_1,param_2,param_3,*(undefined4 *)(iVar1 + 0x14));
    *(int *)(iVar1 + 0x18) = iVar2;
    if (iVar2 == 0) {
      FUN_000a2a4c(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
