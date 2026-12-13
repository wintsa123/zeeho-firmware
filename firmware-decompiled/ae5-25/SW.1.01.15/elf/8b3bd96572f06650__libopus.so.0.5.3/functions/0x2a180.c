// 功能：功能未能确认；函数体调用了 FUN_0001a030。
// 名称：FUN_0002a180
// 地址：0x2a180
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002a180(undefined4 param_1,char *param_2)

{
  FUN_0001a030(param_1,param_2[2] * 5 + (int)param_2[5],&DAT_0003b514,8);
  FUN_0001a030(param_1,(int)*param_2,&DAT_0003b4d8,8);
  FUN_0001a030(param_1,(int)param_2[1],&DAT_0003b4cc,8);
  FUN_0001a030(param_1,(int)param_2[3],&DAT_0003b4d8,8);
  FUN_0001a030(param_1,(int)param_2[4],&DAT_0003b4cc,8);
  return;
}
