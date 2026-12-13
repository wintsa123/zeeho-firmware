// 功能：功能未能确认；通过 card + 0x84 处的函数指针间接调用。
// 名称：dfb_gfxcard_surface_leave
// 地址：0x4e448
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_surface_leave(undefined4 param_1)

{
  if ((*(char *)(dfb_config + 0x1a) != '\0') || (card == 0)) {
    return;
  }
  if (*(code **)(card + 0x84) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0004e472. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(card + 0x84))(*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),param_1);
  return;
}
