// 功能：键盘发声辅助回调：检查设备 EV_SND/声音能力后通过 input_inject_event 注入音调或停声事件。
// 名称：kd_sound_helper
// 地址：0xc055cd10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kd_sound_helper(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0x18) << 0xd < 0) {
    if (*(int *)(iVar1 + 0x90) << 0x1d < 0) {
      input_inject_event(param_1,0x12,2,*param_2);
      if (*param_2 != 0) {
        return 0;
      }
      iVar1 = *(int *)(iVar1 + 0x90);
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x90);
    }
    if (iVar1 << 0x1e < 0) {
      input_inject_event(param_1,0x12,1,*param_2 != 0);
      return 0;
    }
  }
  return 0;
}
