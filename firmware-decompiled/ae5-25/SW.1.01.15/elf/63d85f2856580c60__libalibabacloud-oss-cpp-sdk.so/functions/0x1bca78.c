// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c4f6c，读写参数对象字段。
// 名称：FUN_001bca78
// 地址：0x1bca78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bca78(int param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;

  uVar1 = *(undefined1 *)(param_1 + 8);
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)(param_2 + 8) = uVar1;
  FUN_001c4f6c(param_1,param_2);
  bVar2 = *(byte *)(param_1 + 9);
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xfe | *(byte *)(param_2 + 9) & 1;
  *(byte *)(param_2 + 9) = *(byte *)(param_2 + 9) & 0xfe | bVar2 & 1;
  return;
}
