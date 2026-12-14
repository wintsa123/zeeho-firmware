// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、FUN_00022414、FUN_00022478、FUN_00022424、FUN_000226ee，使用字符串 "Looper"，并访问全局量 DAT_0002860d，根据条件分支处理。
// 名称：FUN_000247f4
// 地址：0x247f4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000247f4(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [52];

  FUN_000226a0(auStack_44,"Looper",&DAT_0002860d,1);
  FUN_00022414(auStack_48,param_1 + 4);
  uVar1 = 0;
  if (*(int *)(param_1 + 0x74) != 0) {
    uVar1 = FUN_00022478();
  }
  FUN_00022424(auStack_48);
  FUN_000226ee(auStack_44);
  return uVar1;
}
