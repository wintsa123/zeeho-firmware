// 功能：功能未能确认；可见对 CRYPTO_clear_free 的调用。
// 名称：EC_POINT_clear_free
// 地址：0xc98a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_POINT_clear_free(EC_POINT *point)

{
  code *pcVar1;

  if (point == (EC_POINT *)0x0) {
    return;
  }
  pcVar1 = *(code **)(*(int *)point + 0x34);
  if ((pcVar1 != (code *)0x0) || (pcVar1 = *(code **)(*(int *)point + 0x30), pcVar1 != (code *)0x0))
  {
    (*pcVar1)();
  }
  CRYPTO_clear_free(point,0x18,"crypto/ec/ec_lib.c",0x261);
  return;
}
