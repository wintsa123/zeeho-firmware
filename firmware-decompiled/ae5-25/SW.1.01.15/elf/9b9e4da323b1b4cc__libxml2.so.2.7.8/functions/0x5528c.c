// 功能：功能未能确认；可见将 param_1 写入 DAT_000d64dc 的操作。
// 名称：htmlHandleOmittedElem
// 地址：0x5528c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlHandleOmittedElem(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_000d64dc;
  DAT_000d64dc = param_1;
  return uVar1;
}
