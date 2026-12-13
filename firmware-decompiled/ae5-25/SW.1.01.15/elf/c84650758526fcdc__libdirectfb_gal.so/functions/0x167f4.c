// 功能：功能未能确认；可见对 direct_messages_bug 的调用。
// 名称：gal_native_format2bpp
// 地址：0x167f4
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4 gal_native_format2bpp(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_1 < 0xd5) {
    if (0xd2 < param_1) {
      uVar1 = 0x20;
      goto LAB_00016828;
    }
    if (param_1 < 0xd0) {
      if ((param_1 < 0xcb) && (param_1 != 0x66)) goto LAB_0001680c;
    }
    else if (param_1 != 0xd1) goto LAB_0001680c;
  }
  else {
    if (0x1fa < param_1) {
      if (param_1 == 0x2bd) {
        *param_2 = 8;
        return 1;
      }
LAB_0001680c:
      *param_2 = 0;
      if ((*direct_config & 8) == 0) {
        direct_messages_bug("gal_native_format2bpp","gc_dfb_utils.c",0x121,
                            "unexpected native format.\n");
        return 0;
      }
      return 0;
    }
    if (param_1 < 500) goto LAB_0001680c;
  }
  uVar1 = 0x10;
LAB_00016828:
  *param_2 = uVar1;
  return 1;
}
