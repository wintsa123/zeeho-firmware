// 功能：sysfs max_user_freq 写回调：用 _kstrtoul 解析无符号整数并写入 rtc->max_user_freq 字段。
// 名称：max_user_freq_store
// 地址：0xc05eb2b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int max_user_freq_store(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int aiStack_14 [2];

  iVar1 = _kstrtoul(param_3,0,aiStack_14);
  if (iVar1 == 0) {
    if (aiStack_14[0] - 1U < 0xfff) {
      *(int *)(param_1 + 0x1bc) = aiStack_14[0];
      iVar1 = param_4;
    }
    else {
      iVar1 = -0x16;
    }
  }
  return iVar1;
}
