// 功能：功能未能确认；可见对 sscanf、pm_runtime_set_autosuspend_delay 的调用。
// 名称：autosuspend_store
// 地址：0xc05c6c4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 autosuspend_store(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int aiStack_14 [2];

  iVar1 = sscanf(param_3,"%d",aiStack_14);
  if ((iVar1 == 1) && (aiStack_14[0] + 0x20c49aU < 0x418935)) {
    pm_runtime_set_autosuspend_delay(param_1,aiStack_14[0] * 1000);
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
