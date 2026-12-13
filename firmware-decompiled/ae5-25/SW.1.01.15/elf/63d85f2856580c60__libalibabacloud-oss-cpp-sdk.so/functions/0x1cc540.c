// 功能：功能未能确认；函数体调用了 FUN_001cd38a、FUN_001cd3a0。
// 名称：FUN_001cc540
// 地址：0x1cc540
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cc540(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = FUN_001cd38a(param_1);
  uVar2 = FUN_001cd38a(param_2);
  uVar3 = FUN_001cd38a(param_3);
  uVar1 = FUN_001cd3a0(uVar1,uVar2,uVar3,param_4);
  return uVar1;
}
