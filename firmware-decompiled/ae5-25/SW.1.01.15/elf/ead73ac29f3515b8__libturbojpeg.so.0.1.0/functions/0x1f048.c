// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f01c、FUN_0001ef48，操作全局量 DAT_0004ec88、DAT_0004ed88。
// 名称：FUN_0001f048
// 地址：0x1f048
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001f048(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_0001f01c(param_2);
  FUN_0001ef48(param_1,0,&DAT_0004ec88,uVar1,param_3);
  FUN_0001ef48(param_1,1,&DAT_0004ed88,uVar1,param_3);
  return;
}
