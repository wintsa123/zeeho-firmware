// 功能：实现 controller_module_ioctl：处理相关业务逻辑；调用 logsystem_get_level、printf，使用字符串 "[Bt_Stack][BT_CONTROLLER_MODULE_ThirdParty]no…"，根据条件分支处理，读写参数对象字段。
// 名称：controller_module_ioctl
// 地址：0x10538
// 组件：libbt_controller_module.so
// 反编译器：Ghidra 12.2

undefined4 controller_module_ioctl(int param_1,undefined4 *param_2)

{
  uint uVar1;

  if (param_1 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0x72;
      return 0;
    }
  }
  else {
    if (param_1 == 1) {
      *(undefined1 *)((int)param_2 + 1) = 2;
      *(undefined1 *)param_2 = 9;
      return 0;
    }
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      printf("[Bt_Stack][BT_CONTROLLER_MODULE_ThirdParty]no use in BES2600 %d %p\n",param_1,param_2)
      ;
    }
  }
  return 0xffffffff;
}
