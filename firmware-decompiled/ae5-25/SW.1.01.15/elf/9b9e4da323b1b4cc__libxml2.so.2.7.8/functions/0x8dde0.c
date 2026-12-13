// 功能：功能未能确认；函数体调用了 FUN_0008afa0。
// 名称：xmlSchemaCompareValuesWhtsp
// 地址：0x8dde0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlSchemaCompareValuesWhtsp
          (undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((param_1 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = FUN_0008afa0(*param_1,param_1,0,param_2,*param_3,param_3,0,param_4);
  }
  return uVar1;
}
