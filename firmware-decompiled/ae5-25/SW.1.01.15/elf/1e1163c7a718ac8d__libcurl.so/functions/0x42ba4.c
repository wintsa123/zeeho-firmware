// 功能：功能未能确认；函数体调用了 FUN_0002c1b4。
// 名称：curl_share_init
// 地址：0x42ba4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 * curl_share_init(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*DAT_00075880)(1,0x70);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x7e117a1e;
    puVar1[1] = puVar1[1] | 2;
    FUN_0002c1b4(puVar1 + 0x11,0x17);
  }
  return puVar1;
}
