// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41531776、FUN_4152f22a、FUN_41530a3a、FUN_415316a8、FUN_4152e6c0，操作全局量 LAB_4153225e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415321a4
// 地址：0x415321a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415321a4(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *param_1;
  if (param_1[0x13] == 0) {
    uVar1 = FUN_41531776(uVar3,3,6,0,7,0,param_3);
    FUN_4152f22a(uVar3,param_2,uVar1);
    return;
  }
  uVar1 = FUN_41531776(uVar3,2,6,0,7,0,param_3);
  if (param_1[0x13] == 1) {
    uVar2 = FUN_41531776(uVar3,3,0x10b,param_1[10],6,0,param_3);
    FUN_4152f22a(uVar3,param_2,uVar2);
    FUN_41530a3a(uVar3,6,0x10b,param_1[0xb],0x200,0);
    uVar2 = FUN_415316a8(uVar3,0x16);
  }
  else {
    uVar2 = FUN_41531776(uVar3,3,0x10b,param_1[10],6,0,param_3);
    FUN_4152f22a(uVar3,param_2,uVar2);
    if (param_1[0x2a] != 0) {
      uVar2 = FUN_415316a8(uVar3,0x16);
      FUN_4152e6c0(uVar2,param_1[0x2a]);
      goto LAB_4153225e;
    }
    uVar2 = FUN_415316a8(uVar3,0x16);
    param_2 = param_1 + 0x31;
  }
  FUN_4152f22a(uVar3,param_2,uVar2);
LAB_4153225e:
  uVar3 = FUN_4152f1e0(uVar3);
  FUN_4152e6c0(uVar1,uVar3);
  return;
}
