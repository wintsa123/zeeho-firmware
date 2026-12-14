// 功能：生成受 policy 影响的 CPU 列表字符串：遍历 policy 的 CPU 位掩码并逐个用 scnprintf 输出 CPU 编号。
// 名称：cpufreq_show_cpus
// 地址：0xc05f0a8c
// 组件：Linux
// 反编译器：Ghidra 12.2

int cpufreq_show_cpus(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = scnprintf(param_2,0xffe,"%u",0);
  ((char *)(param_2 + iVar1))[0] = '\n';
  ((char *)(param_2 + iVar1))[1] = '\0';
  return iVar1 + 1;
}
