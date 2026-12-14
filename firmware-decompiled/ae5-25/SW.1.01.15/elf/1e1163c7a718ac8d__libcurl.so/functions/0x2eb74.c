// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000495b4，使用字符串 "User-Agent"，并访问全局量 DAT_00075874，根据条件分支处理。
// 名称：FUN_0002eb74
// 地址：0x2eb74
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002eb74(int param_1)

{
  int iVar1;

  iVar1 = FUN_000495b4(param_1,"User-Agent",10);
  if (iVar1 != 0) {
    (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb60));
    *(undefined4 *)(param_1 + 0xb60) = 0;
  }
  return 0;
}
