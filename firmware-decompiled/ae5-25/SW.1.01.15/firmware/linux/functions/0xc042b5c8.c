// 功能：显示全局 unbound 工作队列 CPU 掩码：持锁取 unbound_cpumask，用 scnprintf 以 %*pb 格式输出位图字符串。
// 名称：wq_unbound_cpumask_show
// 地址：0xc042b5c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wq_unbound_cpumask_show(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c0808aa8);
  uVar1 = scnprintf(param_3,0x1000,"%*pb\n",1,&DAT_c08383a4);
  mutex_unlock(&DAT_c0808aa8);
  return uVar1;
}
