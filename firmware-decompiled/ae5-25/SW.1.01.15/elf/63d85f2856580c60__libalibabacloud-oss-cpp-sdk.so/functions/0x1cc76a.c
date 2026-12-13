// 功能：功能未能确认；函数体调用了 FUN_001c6f0c、FUN_001cd586。
// 名称：FUN_001cc76a
// 地址：0x1cc76a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001cc76a(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = FUN_001c6f0c(param_2);
  puVar2 = (undefined4 *)FUN_001cd586(param_3,uVar1);
  *puVar2 = *param_2;
  puVar2[2] = 0;
  puVar2[3] = 0;
  return puVar2;
}
