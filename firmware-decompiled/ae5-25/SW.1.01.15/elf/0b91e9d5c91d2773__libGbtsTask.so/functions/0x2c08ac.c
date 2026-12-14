// 功能：实现 defaultsetting_set_max_pair_device_size：检查条件或比较数据并返回判断结果；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：defaultsetting_set_max_pair_device_size
// 地址：0x2c08ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void defaultsetting_set_max_pair_device_size(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != -1) {
    *(int *)(profile_config_logcal_setting + 0x144) = param_1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
