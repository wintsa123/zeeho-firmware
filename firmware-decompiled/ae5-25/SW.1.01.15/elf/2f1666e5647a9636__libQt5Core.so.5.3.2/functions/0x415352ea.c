// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530a3a、FUN_41531776、FUN_41530860、FUN_415337c2、FUN_4152f1e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415352ea
// 地址：0x415352ea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415352ea(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_2c [2];

  uVar6 = *param_1;
  local_2c[0] = 0;
  if (param_2 != 0) {
    FUN_41530a3a(uVar6,6,5,0,7,0);
    FUN_41530a3a(uVar6,6,7,0,0x10b,param_1[0xc]);
  }
  if ((param_1[0x1a] == 0) && (0xff < (int)param_1[0x1b])) {
    uVar1 = FUN_41531776(uVar6,3,6,0,7,0);
    FUN_41530a3a(uVar6,6,1,0,9,0);
    FUN_41530a3a(uVar6,6,3,0,0x101,4);
    FUN_41530a3a(uVar6,6,1,0,0x101,8);
    uVar2 = FUN_41531776(uVar6,5,6,0,3,0);
    FUN_41530860(uVar6,0x19,1,0,1,0,0x200,4);
    FUN_41530860(uVar6,0x81b,0,0,6,0,1,0);
    FUN_415337c2(uVar6,6,3,0,3);
    FUN_41530860(uVar6,0x21,3,0,3,0,0x200,1);
    FUN_41530860(uVar6,0x1b,6,0,6,0,3,0);
    uVar3 = FUN_4152f1e0(uVar6);
    FUN_41530860(uVar6,0x19,6,0,6,0,0x200,2);
    uVar4 = FUN_41531776(uVar6,3,6,0,7,0);
    FUN_41530a3a(uVar6,9,1,0,0x106,0xfffffffc);
    FUN_41530a3a(uVar6,9,3,0,0x106,0xfffffffe);
    uVar5 = FUN_41531776(uVar6,1,1,0,0x200,*(undefined1 *)((int)param_1 + 0x6d));
    FUN_4152e6c0(uVar5,uVar3);
    uVar5 = FUN_41531776(uVar6,1,3,0,0x200,*(undefined1 *)(param_1 + 0x1b));
    FUN_4152e6c0(uVar5,uVar3);
    uVar3 = FUN_4152f1e0(uVar6);
    FUN_4152e6c0(uVar4,uVar3);
    uVar3 = FUN_4152f1e0(uVar6);
    FUN_4152e6c0(uVar2,uVar3);
    uVar2 = FUN_4152f1e0(uVar6);
    FUN_4152e6c0(uVar1,uVar2);
    if (param_2 == 0) {
      return;
    }
    uVar1 = 0x10b;
    uVar2 = 8;
  }
  else {
    uVar4 = 0;
    FUN_41530a3a(uVar6,6,1,0,9,0);
    FUN_41530a3a(uVar6,6,3,0,0x101,4);
    uVar1 = FUN_41531776(uVar6,5,6,0,3,0);
    FUN_41535224(param_1);
    uVar2 = FUN_4152f1e0(uVar6);
    FUN_41531ee2(param_1);
    uVar3 = FUN_41531776(uVar6,3,6,0,7,0);
    if (param_1[0x1a] - 1 < 2) {
      uVar4 = FUN_41531776(uVar6,0,1,0,0x200,0xd);
    }
    FUN_41534da4(param_1,param_1[0x1a],local_2c,0);
    FUN_4152e6d4(local_2c[0],uVar2);
    if (param_1[0x1a] - 1 < 2) {
      uVar2 = FUN_415316a8(uVar6,0x16);
      uVar5 = FUN_4152f1e0(uVar6);
      FUN_4152e6c0(uVar4,uVar5);
      uVar4 = FUN_41531776(uVar6,3,6,0,7,0);
      FUN_41530a3a(uVar6,9,1,0,0x106,0);
      FUN_41530860(uVar6,0x21b,0,0,1,0,0x200,10);
      FUN_415337c2(uVar6,6,1,0,0);
      FUN_41530860(uVar6,0x21,1,0,1,0,0x200,1);
      FUN_41530860(uVar6,0x19,6,0,6,0,1,0);
      uVar5 = FUN_4152f1e0(uVar6);
      FUN_4152e6c0(uVar4,uVar5);
      uVar4 = FUN_4152f1e0(uVar6);
      FUN_4152e6c0(uVar2,uVar4);
    }
    uVar2 = FUN_4152f1e0(uVar6);
    FUN_4152e6c0(uVar3,uVar2);
    uVar2 = FUN_4152f1e0(uVar6);
    FUN_4152e6c0(uVar1,uVar2);
    if (param_2 == 0) {
      return;
    }
    uVar1 = 5;
    uVar2 = 0;
  }
  FUN_41530a3a(uVar6,6,7,0,uVar1,uVar2);
  return;
}
