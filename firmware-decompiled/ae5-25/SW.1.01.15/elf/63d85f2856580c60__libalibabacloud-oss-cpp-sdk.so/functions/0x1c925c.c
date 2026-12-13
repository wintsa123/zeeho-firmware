// 功能：功能未能确认；函数体调用了 FUN_001cb434、FUN_001c954a。
// 名称：FUN_001c925c
// 地址：0x1c925c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c925c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  uVar1 = FUN_001cb434(param_2);
  uVar2 = FUN_001c954a(param_1);
  uVar1 = FUN_001cb44c(param_1,uVar1,uVar2,param_3);
  puVar3 = (undefined4 *)FUN_001cb4ee(param_1);
  uVar2 = FUN_001cb506(uVar1);
  *puVar3 = uVar2;
  puVar3 = (undefined4 *)FUN_001cb51e(param_1);
  uVar2 = FUN_001cb536(uVar1);
  *puVar3 = uVar2;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  return uVar1;
}
