// 功能：实现 replyFactory：处理相关业务逻辑；调用 network::WMServiceProtocol::replyFactory、android::RefBase::incStrong，根据条件分支处理，返回处理结果。
// 名称：replyFactory
// 地址：0x17120
// 组件：libwifi_common.so.1.11.3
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
