// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_000257f4、FUN_0000a2b6，操作全局量 DAT_0003ef2c，读写参数对象字段。
// 名称：FUN_000259c0
// 地址：0x259c0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_000259c0(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)
           (param_2 +
           (param_4 - (*(uint *)((param_4 - DAT_0003ef2c) * 0xc + param_2 + 0x20) >> 0xc)) * 0x1000)
  ;
  FUN_0000a172(uVar1);
  FUN_000257f4(param_1,param_2,param_3,param_5);
  FUN_0000a2b6(uVar1);
  return;
}
