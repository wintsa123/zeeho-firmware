// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b038，操作全局量 DAT_00075874，读写参数对象字段。
// 名称：FUN_0001b094
// 地址：0x1b094
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001b094(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 8);
  FUN_0001b038(uVar1);
  (*DAT_00075874)(uVar1);
  return;
}
