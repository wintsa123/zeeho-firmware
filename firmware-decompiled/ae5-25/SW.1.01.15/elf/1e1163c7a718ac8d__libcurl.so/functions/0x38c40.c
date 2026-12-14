// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003e428，读写参数对象字段。
// 名称：FUN_00038c40
// 地址：0x38c40
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00038c40(int param_1)

{
  undefined1 auStack_10 [12];

  *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) & 0xdf;
  FUN_0003e428(auStack_10,param_1,6);
  return;
}
