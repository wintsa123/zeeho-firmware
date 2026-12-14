// 功能：内部函数：作为内部辅助例程执行数据处理；调用 queue_work_on，操作全局量 DAT_00035318、DAT_00035314，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013c0c
// 地址：0x13c0c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_00013c0c(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;

  bVar4 = *(byte *)(param_1 + 0x14);
  bVar5 = *(byte *)(param_1 + 0x15);
  if ((int)((uint)(byte)(&_ctype)[bVar4] << 0x1e) < 0) {
    bVar4 = bVar4 - 0x20;
  }
  bVar1 = (&_ctype)[bVar5];
  *(byte *)(param_1 + 0x14) = bVar4;
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    bVar5 = bVar5 - 0x20;
  }
  *(byte *)(param_1 + 0x15) = bVar5;
  piVar2 = DAT_00035318;
  *(undefined4 **)(param_1 + 0x24) = &DAT_00035314;
  iVar3 = param_1 + 0x24;
  *(int **)(param_1 + 0x28) = DAT_00035318;
  DAT_00035318 = (int *)iVar3;
  *piVar2 = param_1 + 0x24;
  queue_work_on(1,system_wq,&DAT_0003531c);
  return;
}
