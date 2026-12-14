// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530a3a、FUN_41530860、FUN_41531776、FUN_4152f1e0、FUN_4152e6c0，根据条件分支处理。
// 名称：FUN_41534990
// 地址：0x41534990
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41534990(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *param_1;
  if (param_1[0x41] == 0) {
    FUN_41530a3a(uVar3,9,3,0,0x106,0);
    FUN_41530860(uVar3,0x19,6,0,6,0,0x200,2);
    FUN_41530a3a(uVar3,6,1,0,0x200,0);
    uVar1 = FUN_41531776(uVar3,4,3,0,0x200,0xff);
    FUN_41530a3a(uVar3,7,1,0,0x103,param_1[0x1e]);
    uVar3 = FUN_4152f1e0(uVar3);
    FUN_4152e6c0(uVar1,uVar3);
    return;
  }
  FUN_41530a3a(uVar3,9,3,0,0x106,0);
  FUN_41530860(uVar3,0x19,6,0,6,0,0x200,2);
  FUN_41530a3a(uVar3,6,1,0,0x200,0);
  uVar1 = FUN_41531776(uVar3,4,3,0,0x200,0xff);
  FUN_41530a3a(uVar3,7,1,0,0x103,param_1[0x1e]);
  uVar2 = FUN_4152f1e0(uVar3);
  FUN_4152e6c0(uVar1,uVar2);
  FUN_41530860(uVar3,0x1e,3,0,3,0,0x200,0xfc00);
  FUN_41530860(uVar3,0x21b,0,0,3,0,0x200,0xd800);
  FUN_415337c2(uVar3,6,3,0,0);
  FUN_41530860(uVar3,0x21,3,0,3,0,0x200,1);
  FUN_41530860(uVar3,0x19,6,0,6,0,3,0);
  return;
}
