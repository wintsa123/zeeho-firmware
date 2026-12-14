// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415125c0、FUN_4150cf8a、FUN_4150d03c、FUN_415125ee。
// 名称：FUN_4150e3dc
// 地址：0x4150e3dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_4150e3dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_228 [8];
  undefined4 local_220;

  uVar1 = param_3;
  uVar2 = param_4;
  FUN_415125c0(auStack_228,param_3);
  FUN_4150cf8a(local_220,param_4,param_3);
  uVar1 = FUN_4150d03c(param_1,param_2,param_5,local_220,param_3,param_6,uVar1,uVar2);
  FUN_415125ee(auStack_228);
  return uVar1;
}
