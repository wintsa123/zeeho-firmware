// 功能：SCSI 主机自动电源管理引用：调用 __pm_runtime_resume 恢复主机，失败且错误不是 -EACCES 时尝试 idle 并返回错误。
// 名称：scsi_autopm_get_host
// 地址：0xc059f8ec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint scsi_autopm_get_host(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = __pm_runtime_resume(param_1 + 0x130,4,param_3,param_4,param_4);
  if (((uint)(uVar1 != 0xfffffff3) & uVar1 >> 0x1f) == 0) {
    return 0;
  }
  __pm_runtime_idle(param_1 + 0x130,4);
  return uVar1;
}
