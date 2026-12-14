// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003baec、FUN_0003c03c、FUN_0003c740、FUN_0003c4f8，操作全局量 DAT_00058d58，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000262e0
// 地址：0x262e0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000262e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *local_18;
  int local_14;

  iVar3 = param_1 + 4;
  iVar1 = FUN_0003baec(iVar3);
  if (iVar1 != 0x6c) {
    iVar2 = FUN_0003c03c(iVar3,8,&local_18,&local_14);
    if (iVar2 == 0) {
      local_18 = &DAT_00058d58;
      local_14 = 0;
    }
    else {
      local_14 = local_14 + 1;
    }
    FUN_0003c740(local_18,local_14,iVar1,0x6c,param_1 + 0x40,0);
    FUN_0003c4f8(iVar3,0x6c);
  }
  return;
}
