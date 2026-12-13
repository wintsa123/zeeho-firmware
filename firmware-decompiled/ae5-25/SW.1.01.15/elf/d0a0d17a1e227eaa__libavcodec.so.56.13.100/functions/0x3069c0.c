// 功能：功能未能确认；函数体调用了 FUN_00306608、FUN_00305624。
// 名称：FUN_003069c0
// 地址：0x3069c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003069c0(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [92];

  FUN_00306608(auStack_80,param_2 + param_3 * -2,param_3,0x14,0x34,6);
  FUN_00305624(param_1,auStack_70);
  return;
}
