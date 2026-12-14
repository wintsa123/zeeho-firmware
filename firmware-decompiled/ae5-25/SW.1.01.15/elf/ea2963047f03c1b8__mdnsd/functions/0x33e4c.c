// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031a66、FUN_00033c5c、FUN_0003cd9c，使用字符串 "ERROR: putUpdateLeaseWithLimit - PutResourceR…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033e4c
// 地址：0x33e4c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00033e4c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_39c [4];
  undefined1 auStack_398 [4];
  undefined2 local_394;
  undefined4 local_38c;
  int local_378;

  FUN_00031a66(auStack_39c,0,0,0x29,0x1194,0x20,0,0,0);
  local_394 = 0x5a0;
  local_38c = 0x180018;
  *(undefined2 *)(local_378 + 4) = 2;
  *(undefined4 *)(local_378 + 8) = param_3;
  iVar1 = FUN_00033c5c(param_1,param_2,param_1 + 10,auStack_398,0,param_4);
  if (iVar1 == 0) {
    FUN_0003cd9c(0,"ERROR: putUpdateLeaseWithLimit - PutResourceRecordTTLWithLimit");
  }
  return iVar1;
}
