// 功能：功能未能确认；可见对 android::RefBase::incStrong 的调用。
// 名称：itemFactory
// 地址：0x17104
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMServiceProtocol::itemFactory() */

void network::WMServiceProtocol::itemFactory(void)

{
  undefined4 *in_r0;
  int in_r1;
  int *piVar1;

  piVar1 = *(int **)(in_r1 + 8);
  *in_r0 = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return;
}
