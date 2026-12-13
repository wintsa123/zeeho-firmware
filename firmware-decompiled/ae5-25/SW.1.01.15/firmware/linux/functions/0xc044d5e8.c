// 功能：功能未能确认；可见对 get_clock_desc、up_read 的调用。
// 名称：pc_timer_create
// 地址：0xc044d5e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int pc_timer_create(int param_1)

{
  int iVar1;
  undefined4 uStack_18;
  int iStack_14;

  iVar1 = get_clock_desc(*(undefined4 *)(param_1 + 0x10),&uStack_18);
  if (iVar1 == 0) {
    iVar1 = -0x5f;
    if (*(code **)(iStack_14 + 0x14) != (code *)0x0) {
      iVar1 = (**(code **)(iStack_14 + 0x14))(iStack_14,param_1);
    }
    up_read(iStack_14 + 0x80);
    fput(uStack_18);
  }
  return iVar1;
}
