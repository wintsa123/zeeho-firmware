// 功能：功能未能确认；函数体调用了 FUN_002fa778。
// 名称：FUN_002fb7c8
// 地址：0x2fb7c8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002fb7c8(int param_1,int param_2)

{
  int extraout_r2;

  FUN_002fa778();
  FUN_002fa778(param_1 + 8,param_2 + 8);
  param_2 = param_2 + extraout_r2 * 8;
  param_1 = param_1 + extraout_r2 * 8;
  FUN_002fa778(param_1,param_2);
  FUN_002fa778(param_1 + 8,param_2 + 8);
  return;
}
