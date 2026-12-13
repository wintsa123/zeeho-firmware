// 功能：功能未能确认；可见对 controller_module_disable、logsystem_get_level 的调用。
// 名称：controller_disable
// 地址：0x1076c
// 组件：libbt_controller.so
// 反编译器：Ghidra 12.2

undefined4 controller_disable(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = controller_module_disable();
  if (iVar1 == 0) {
    uVar2 = logsystem_get_level();
    uVar3 = 0;
    if (5 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_disable succeed");
    }
  }
  else {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_disable failed");
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
