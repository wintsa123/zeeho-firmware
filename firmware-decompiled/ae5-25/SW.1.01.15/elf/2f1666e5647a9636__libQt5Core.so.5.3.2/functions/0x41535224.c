// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530a3a、FUN_41530860、FUN_415337c2，根据条件分支处理。
// 名称：FUN_41535224
// 地址：0x41535224
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41535224(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *param_1;
  if (param_1[0x41] == 0) {
    uVar2 = 0x200;
    uVar3 = 2;
  }
  else {
    FUN_41530a3a(uVar1,9,1,0,0x106,0xfffffffe,param_3,param_4);
    FUN_41530860(uVar1,0x1b,6,0,6,0,0x200,2);
    FUN_41530860(uVar1,0x1e,1,0,1,0,0x200,0xfc00);
    FUN_41530860(uVar1,0x21b,0,0,1,0,0x200,0xdc00);
    FUN_415337c2(uVar1,6,1,0,0);
    FUN_41530860(uVar1,0x21,1,0,1,0,0x200,1);
    uVar2 = 1;
    uVar3 = 0;
  }
  FUN_41530860(uVar1,0x1b,6,0,6,0,uVar2,uVar3);
  return;
}
