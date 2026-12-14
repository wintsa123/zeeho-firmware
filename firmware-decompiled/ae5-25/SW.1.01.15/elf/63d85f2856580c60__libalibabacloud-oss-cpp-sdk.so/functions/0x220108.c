// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021f896、FUN_00220254、FUN_0021f8d6，返回处理结果。
// 名称：FUN_00220108
// 地址：0x220108
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00220108(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = FUN_0021f896(param_1);
  uVar2 = FUN_0021f896(param_2);
  uVar3 = FUN_0021f896(param_3);
  uVar1 = FUN_00220254(uVar1,uVar2,uVar3);
  uVar1 = FUN_0021f8d6(param_3,uVar1);
  return uVar1;
}
