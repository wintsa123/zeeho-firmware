// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：EC_POINT_free
// 地址：0xc9830
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_POINT_free(EC_POINT *point)

{
  if (point == (EC_POINT *)0x0) {
    return;
  }
  if (*(code **)(*(int *)point + 0x30) != (code *)0x0) {
    (**(code **)(*(int *)point + 0x30))();
  }
  CRYPTO_free(point);
  return;
}
