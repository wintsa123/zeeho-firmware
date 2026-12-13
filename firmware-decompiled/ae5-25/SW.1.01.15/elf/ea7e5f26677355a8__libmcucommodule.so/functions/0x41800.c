// 功能：功能未能确认。
// 名称：mcucom_get_pilotlight_and_pop
// 地址：0x41800
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_pilotlight_and_pop() */

void MCUCOMModule::mcucom_get_pilotlight_and_pop(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 *in_r0;
  int in_r1;

  uVar1 = *(undefined1 *)(in_r1 + 0x202);
  *in_r0 = *(undefined4 *)(in_r1 + 0x1fc);
  uVar2 = *(undefined2 *)(in_r1 + 0x200);
  *(undefined1 *)((int)in_r0 + 6) = uVar1;
  *(undefined2 *)(in_r0 + 1) = uVar2;
  return;
}
