// 功能：功能未能确认；可见对 qInitResources_res_qr、__aeabi_atexit 的调用。
// 名称：_INIT_2
// 地址：0x41e94730
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  undefined4 in_r3;

  qInitResources_res_qr();
  __aeabi_atexit(&DAT_41f07041,0x41eabc69,&DAT_41f06f68,in_r3);
  return;
}
