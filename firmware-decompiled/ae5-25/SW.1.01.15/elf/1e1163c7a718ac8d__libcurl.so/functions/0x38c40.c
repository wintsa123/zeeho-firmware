// 功能：功能未能确认；函数体调用了 FUN_0003e428。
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
