// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530860、FUN_41531776、FUN_41530a3a、FUN_4152f1e0、FUN_4152e6c0，根据条件分支处理。
// 名称：FUN_41531d2c
// 地址：0x41531d2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41531d2c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *param_1;
  if (param_1[0x13] == 1) {
    FUN_41530860(uVar3,0x19,1,0,0x10b,param_1[10],0x200,1);
    uVar2 = 0;
    uVar1 = 1;
  }
  else {
    if (param_1[0x13] != 2) {
      return;
    }
    uVar1 = 0x10b;
    uVar2 = param_1[10];
  }
  uVar1 = FUN_41531776(uVar3,5,uVar1,uVar2,6,0);
  FUN_41530a3a(uVar3,6,0x10b,param_1[10],6,0);
  uVar3 = FUN_4152f1e0(uVar3);
  FUN_4152e6c0(uVar1,uVar3);
  return;
}
