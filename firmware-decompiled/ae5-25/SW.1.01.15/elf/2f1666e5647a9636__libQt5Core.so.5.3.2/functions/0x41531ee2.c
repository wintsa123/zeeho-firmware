// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530a3a、FUN_41531776、FUN_415316a8、FUN_4152f22a、FUN_4152f1e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41531ee2
// 地址：0x41531ee2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41531ee2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *param_1;
  FUN_41530a3a(uVar3,9,1,0,0x106,0,param_3,param_4);
  if (param_1[0x41] != 0) {
    uVar1 = FUN_41531776(uVar3,2,1,0,0x200,0xd800);
    uVar2 = FUN_415316a8(uVar3,0x17);
    FUN_4152f22a(uVar3,param_1 + 0x43,uVar2);
    uVar2 = FUN_4152f1e0(uVar3);
    FUN_4152e6c0(uVar1,uVar2);
  }
  FUN_41530860(uVar3,0x19,6,0,6,0,0x200,2);
  return;
}
