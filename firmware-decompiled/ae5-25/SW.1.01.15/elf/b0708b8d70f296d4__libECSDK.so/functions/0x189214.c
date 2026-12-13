// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：x_EndianSwapUTF16
// 地址：0x189214
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::x_EndianSwapUTF16(unsigned short*, int) */

void ECSDK_MARKUP::x_EndianSwapUTF16(ushort *param_1,int param_2)

{
  ushort *puVar1;

  if (param_2 != 0) {
    puVar1 = param_1 + param_2;
    do {
      puVar1 = puVar1 + -1;
      *puVar1 = *puVar1 << 8 | *puVar1 >> 8;
    } while (param_1 != puVar1);
  }
  return;
}
