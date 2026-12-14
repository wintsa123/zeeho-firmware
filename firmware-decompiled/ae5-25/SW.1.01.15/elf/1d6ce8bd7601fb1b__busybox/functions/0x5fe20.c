// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000806a8、FUN_000974ac，使用字符串 "%s: 0x%02x %s"，并访问全局量 DAT_000d9bc8，根据条件分支处理。
// 名称：FUN_0005fe20
// 地址：0x5fe20
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005fe20(undefined4 param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 auStack_214 [520];

  if (1 < DAT_000d9bc8) {
    puVar1 = (undefined1 *)FUN_000806a8(auStack_214,param_2 + 2,param_2[1]);
    *puVar1 = 0;
    FUN_000974ac("%s: 0x%02x %s",param_1,*param_2,auStack_214);
  }
  return;
}
