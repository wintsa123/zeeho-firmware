// 功能：功能未能确认；可见对 controller_module_enable、logsystem_get_level 的调用。
// 名称：controller_enable
// 地址：0x10730
// 组件：libbt_controller.so
// 反编译器：Ghidra 12.2

undefined4 controller_enable(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = controller_module_enable();
  if (iVar1 == 0) {
    uVar2 = logsystem_get_level();
    uVar3 = 0;
    if (5 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_enable succeed");
    }
  }
  else {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_enable failed");
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
