// 功能：显示工作队列的 NUMA 策略：持锁读取 wq->numa 属性并格式化为文本写入 sysfs 缓冲区。
// 名称：wq_numa_show
// 地址：0xc042b640
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wq_numa_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + -8);
  iVar2 = iVar3 + 0x10;
  mutex_lock(iVar2);
  uVar1 = scnprintf(param_3,0x1000,&DAT_c0754b44,*(byte *)(*(int *)(iVar3 + 0x50) + 8) ^ 1);
  mutex_unlock(iVar2);
  return uVar1;
}
