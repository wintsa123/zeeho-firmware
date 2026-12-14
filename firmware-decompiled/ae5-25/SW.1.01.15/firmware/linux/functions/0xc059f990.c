// 功能：sysfs max_medium_access_timeouts 写回调：需 CAP_SYS_ADMIN，解析十进制数写入 sdev 的介质访问超时次数上限。
// 名称：max_medium_access_timeouts_store
// 地址：0xc059f990
// 组件：Linux
// 反编译器：Ghidra 12.2

int max_medium_access_timeouts_store(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  iVar1 = capable(0x15);
  if (iVar1 == 0) {
    return -0xd;
  }
  iVar1 = kstrtouint(param_3,10,param_1 + 0x168);
  if (iVar1 == 0) {
    iVar1 = param_4;
  }
  return iVar1;
}
