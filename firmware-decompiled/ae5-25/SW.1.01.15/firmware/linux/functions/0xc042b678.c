// 功能：显示单个工作队列的 CPU 掩码：读取其 unbound 属性中的 cpumask，用 scnprintf 输出 %*pb 格式位图。
// 名称：wq_cpumask_show
// 地址：0xc042b678
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wq_cpumask_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + -8);
  iVar3 = iVar2 + 0x10;
  mutex_lock(iVar3);
  uVar1 = scnprintf(param_3,0x1000,"%*pb\n",1,*(int *)(iVar2 + 0x50) + 4);
  mutex_unlock(iVar3);
  return uVar1;
}
