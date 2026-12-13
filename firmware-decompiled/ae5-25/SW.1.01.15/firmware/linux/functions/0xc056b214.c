// 功能：功能未能确认；可见对 idr_remove 的调用。
// 名称：_DestroyIntegerId
// 地址：0xc056b214
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _DestroyIntegerId(void)

{
  idr_remove();
  return 0;
}
