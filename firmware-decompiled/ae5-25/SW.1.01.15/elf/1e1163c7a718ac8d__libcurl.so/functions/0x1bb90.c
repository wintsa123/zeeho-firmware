// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001baf8、FUN_00019818，操作全局量 DAT_00075874，读写参数对象字段。
// 名称：FUN_0001bb90
// 地址：0x1bb90
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001bb90(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  FUN_0001baf8();
  FUN_00019818(iVar1 + 0x98);
  (*DAT_00075874)(iVar1);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
