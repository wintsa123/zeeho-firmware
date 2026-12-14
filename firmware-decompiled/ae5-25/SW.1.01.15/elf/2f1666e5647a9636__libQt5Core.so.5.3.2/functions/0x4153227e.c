// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41531776、FUN_41530a3a、FUN_415316a8、FUN_4152f22a、FUN_4152e6c0，操作全局量 LAB_415322a2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4153227e
// 地址：0x4153227e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4153227e(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_1[0x13] == 0) {
    return;
  }
  uVar5 = *param_1;
  if (param_2 == 0) {
    uVar6 = 6;
    uVar4 = param_1[10];
    uVar3 = 3;
    uVar2 = 0;
  }
  else {
    if (param_1[0x13] != 1) {
      iVar1 = 0;
      goto LAB_415322a2;
    }
    uVar6 = 0x200;
    uVar2 = 0xffffffff;
    uVar3 = 0;
    uVar4 = param_1[10];
  }
  iVar1 = FUN_41531776(uVar5,uVar3,0x10b,uVar4,uVar6,uVar2);
LAB_415322a2:
  if (param_1[0x13] == 1) {
    FUN_41530a3a(uVar5,6,0x10b,param_1[0xb],0x200,0);
  }
  else if (param_1[0x2a] == 0) {
    uVar2 = FUN_415316a8(uVar5,0x16);
    FUN_4152f22a(uVar5,param_1 + 0x31,uVar2);
  }
  else {
    uVar2 = FUN_415316a8(uVar5,0x16);
    FUN_4152e6c0(uVar2,param_1[0x2a]);
  }
  if (iVar1 == 0) {
    return;
  }
  uVar5 = FUN_4152f1e0(uVar5);
  FUN_4152e6c0(iVar1,uVar5);
  return;
}
