// 功能：功能未能确认；函数体调用了 FUN_002cc418、FUN_002cc060。
// 名称：FUN_002cd9d4
// 地址：0x2cd9d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002cd9d4(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 auStack_58 [68];

  FUN_002cc418(auStack_58,param_2,8,param_3,8);
  FUN_002cc060(param_1,param_2 + 1,auStack_58);
  return;
}
