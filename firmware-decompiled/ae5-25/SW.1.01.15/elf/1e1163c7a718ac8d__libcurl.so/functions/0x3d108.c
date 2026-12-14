// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cdc0，使用字符串 "USER %s"，并访问全局量 DAT_00061b48，根据条件分支处理。
// 名称：FUN_0003d108
// 地址：0x3d108
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003d108(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;

  if (*(int *)(param_1 + 0xb84) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x290) = 0;
    return 0;
  }
  puVar2 = *(undefined1 **)(param_2 + 0xdc);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = &DAT_00061b48;
  }
  iVar1 = FUN_0003cdc0(param_1,param_2 + 0x248,"USER %s",puVar2);
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x290) = 7;
  }
  return iVar1;
}
