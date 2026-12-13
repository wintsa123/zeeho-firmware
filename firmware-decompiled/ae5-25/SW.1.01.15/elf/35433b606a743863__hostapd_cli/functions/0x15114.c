// 功能：功能未能确认；可见对 printf 的调用。
// 名称：FUN_00015114
// 地址：0x15114
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00015114(long param_1,uint param_2)

{
  long local_10;
  uint uStack_c;

  if ((DAT_0002a294 != 0) &&
     (local_10 = param_1, uStack_c = param_2, FUN_000134ae(&local_10), DAT_0002a298 == 0)) {
    printf("%ld.%06u: ",local_10,uStack_c);
  }
  return;
}
