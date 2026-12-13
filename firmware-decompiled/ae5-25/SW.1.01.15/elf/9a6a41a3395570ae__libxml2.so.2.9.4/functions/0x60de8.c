// 功能：功能未能确认；可见将 param_1 写入 DAT_000f659c 的操作。
// 名称：htmlHandleOmittedElem
// 地址：0x60de8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlHandleOmittedElem(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_000f659c;
  DAT_000f659c = param_1;
  return uVar1;
}
