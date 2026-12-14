// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011714、write、printf、FUN_0001129c，使用字符串 "%s ERROR: Write pure ack fails "，并访问全局量 DAT_0002417c，根据条件分支处理。
// 名称：FUN_00011908
// 地址：0x11908
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void FUN_00011908(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00011714(&DAT_0002417c,0,0,0);
  uVar2 = write(param_1,*(void **)(iVar1 + 8),*(size_t *)(iVar1 + 4));
  if ((uVar2 & 0xffff) != *(uint *)(iVar1 + 4)) {
    printf("%s ERROR: Write pure ack fails\n","Feasycom");
  }
  FUN_0001129c(iVar1);
  return;
}
