// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cdc0，使用字符串 "USER %s"，并访问全局量 DAT_00061b48，根据条件分支处理。
// 名称：FUN_000261b8
// 地址：0x261b8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000261b8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;

  puVar2 = *(undefined1 **)(param_2 + 0xdc);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = &DAT_00061b48;
  }
  iVar1 = FUN_0003cdc0(param_1,param_2 + 0x248,"USER %s",puVar2,param_4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    *(byte *)(param_2 + 0x2e2) = *(byte *)(param_2 + 0x2e2) & 0xfe;
    *(undefined1 *)(iVar1 + 0x2de) = 3;
  }
  return;
}
