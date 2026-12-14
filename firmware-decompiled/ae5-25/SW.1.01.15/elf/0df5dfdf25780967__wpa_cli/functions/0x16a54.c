// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00015ef4、snprintf、FUN_00016a42，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理。
// 名称：FUN_00016a54
// 地址：0x16a54
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00016a54(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  byte local_20;
  byte local_1f;
  char acStack_1c [20];

  iVar1 = FUN_00015ef4(param_2,&local_24);
  if (-1 < iVar1) {
    snprintf(acStack_1c,0x12,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)local_24,(uint)local_23,
             (uint)local_22,(uint)local_21,(uint)local_20,(uint)local_1f);
    FUN_00016a42(param_1,acStack_1c);
  }
  return;
}
