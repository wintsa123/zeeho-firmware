// 功能：sysfs 写全局 unbound cpumask：解析位图字符串并检查尾部换行，调用 workqueue_set_unbound_cpumask 应用新掩码。
// 名称：wq_unbound_cpumask_store
// 地址：0xc042dc0c
// 组件：Linux
// 反编译器：Ghidra 12.2

int wq_unbound_cpumask_store(undefined4 param_1,undefined4 param_2,char *param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 auStack_14 [2];

  auStack_14[0] = 0;
  pcVar1 = strchr(param_3,10);
  sVar3 = (int)pcVar1 - (int)param_3;
  if (pcVar1 == (char *)0x0) {
    sVar3 = strlen(param_3);
  }
  iVar2 = __bitmap_parse(param_3,sVar3,0,auStack_14,1);
  if ((iVar2 == 0) && (iVar2 = workqueue_set_unbound_cpumask(auStack_14), iVar2 == 0)) {
    iVar2 = param_4;
  }
  return iVar2;
}
