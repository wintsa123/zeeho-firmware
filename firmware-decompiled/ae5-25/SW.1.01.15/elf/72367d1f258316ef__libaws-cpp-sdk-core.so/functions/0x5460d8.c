// 功能：AWS sresolveHMAC111；入参 无显式参数，主要调用 aws_logger_get，返回单字节标志/状态（日志/常量 "found static libcrypto 1.1.1 HMAC symbols"）。
// 名称：s_resolve_hmac_111
// 地址：0x5460d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00546124) */
/* WARNING: Removing unreachable block (ram,0x00546174) */
/* WARNING: Removing unreachable block (ram,0x005461de) */
/* WARNING: Removing unreachable block (ram,0x005461ea) */
/* WARNING: Removing unreachable block (ram,0x005461fe) */
/* WARNING: Removing unreachable block (ram,0x0054626c) */

undefined1 s_resolve_hmac_111(void)

{
  int *piVar1;
  uint uVar2;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1c05), 4 < uVar2)) {
    (**(code **)*piVar1)(piVar1,5,0x1c05,"found static libcrypto 1.1.1 HMAC symbols");
  }
  g_aws_openssl_hmac_ctx_table = &DAT_00692934;
  DAT_00692950 = HMAC_Init_ex;
  DAT_0069294c = HMAC_Final;
  DAT_00692948 = HMAC_Update;
  DAT_00692944 = 0x545d3d;
  DAT_00692940 = &LAB_00545db8_1;
  DAT_0069293c = &LAB_00545da4_1;
  DAT_00692938 = HMAC_CTX_free;
  DAT_00692934 = HMAC_CTX_new;
  return 1;
}
