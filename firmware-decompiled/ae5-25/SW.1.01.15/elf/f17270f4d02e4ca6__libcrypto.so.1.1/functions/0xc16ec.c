// 功能：功能未能确认；函数体调用了 FUN_000c154c。
// 名称：FUN_000c16ec
// 地址：0xc16ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000c16ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6)

{
  int iVar1;

  iVar1 = FUN_000c154c(param_3,param_4,param_1,param_2,0,param_5,param_6);
  return iVar1 == -1;
}
