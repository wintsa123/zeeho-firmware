// 功能：sysfs 的 boost 写接口：解析 0/1 并调用 cpufreq_boost_trigger_state 切换全局 boost，失败打印提示并返回 -EINVAL。
// 名称：store_boost
// 地址：0xc05f295c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_boost(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  uint uStack_c;

  iVar1 = sscanf(param_3,"%d",(int *)&uStack_c);
  if ((iVar1 == 1) && (uStack_c < 2)) {
    iVar1 = cpufreq_boost_trigger_state();
    if (iVar1 != 0) {
      pcVar2 = "enable";
      if (uStack_c == 0) {
        pcVar2 = "disable";
      }
      printk(&DAT_c077c9a4,"store_boost",pcVar2);
      param_4 = 0xffffffea;
    }
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
