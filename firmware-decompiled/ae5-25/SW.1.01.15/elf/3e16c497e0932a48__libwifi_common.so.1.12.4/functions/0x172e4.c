// 功能：功能未能确认；可见对 android::RefBase::incStrong 的调用。
// 名称：replyFactory
// 地址：0x172e4
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMServiceProtocol::replyFactory() */

void network::WMServiceProtocol::replyFactory(void)

{
  undefined4 *in_r0;
  int in_r1;
  int *piVar1;

  piVar1 = *(int **)(in_r1 + 0xc);
  *in_r0 = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return;
}
