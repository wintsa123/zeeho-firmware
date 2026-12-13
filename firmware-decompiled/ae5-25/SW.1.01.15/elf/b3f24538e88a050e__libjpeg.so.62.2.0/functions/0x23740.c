// 功能：功能未能确认；可见对 jpeg_consume_input、jpeg_abort 的调用。
// 名称：jpeg_read_header
// 地址：0x23740
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

int jpeg_read_header(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = param_1[5];
  if (1 < iVar2 - 200U) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar2;
    (*(code *)*puVar1)();
  }
  iVar2 = jpeg_consume_input(param_1);
  if ((iVar2 != 1) && (iVar2 == 2)) {
    if (param_2 != 0) {
      puVar1 = (undefined4 *)*param_1;
      puVar1[5] = 0x33;
      (*(code *)*puVar1)(param_1);
    }
    jpeg_abort(param_1);
  }
  return iVar2;
}
