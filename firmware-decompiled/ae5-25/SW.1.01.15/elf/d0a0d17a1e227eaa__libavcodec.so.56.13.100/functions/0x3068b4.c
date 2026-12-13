// 功能：功能未能确认；函数体调用了 FUN_00306608、FUN_003060d8。
// 名称：FUN_003068b4
// 地址：0x3068b4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003068b4(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [88];

  FUN_00306608(auStack_78,param_2 + param_3 * -2,param_3,0x14,0x14,5);
  FUN_003060d8(param_1,auStack_68);
  return;
}
