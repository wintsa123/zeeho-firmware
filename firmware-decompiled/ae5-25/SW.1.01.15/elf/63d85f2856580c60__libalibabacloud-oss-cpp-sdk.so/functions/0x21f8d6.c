// 功能：功能未能确认；函数体调用了 FUN_0021f896、FUN_0021eaec。
// 名称：FUN_0021f8d6
// 地址：0x21f8d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021f8d6(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_1;
  iVar1 = FUN_0021f896(param_1);
  uVar2 = FUN_0021eaec(&local_c,param_2 - iVar1 >> 5);
  return uVar2;
}
