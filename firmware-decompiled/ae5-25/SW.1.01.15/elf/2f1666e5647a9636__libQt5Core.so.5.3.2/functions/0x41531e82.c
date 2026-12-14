// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530860、FUN_41531776、FUN_4152f21a、FUN_4152f1e0，根据条件分支处理。
// 名称：FUN_41531e82
// 地址：0x41531e82
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41531e82(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = *param_1;
  FUN_41530860(uVar2,0x19,2,0,2,0,0x200,param_2 << 2);
  uVar2 = FUN_41531776(uVar2,4,2,0,8,0);
  uVar3 = *param_1;
  puVar1 = (undefined4 *)FUN_4152f21a(uVar3,0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uVar2;
    uVar2 = FUN_4152f1e0(uVar3);
    puVar1[2] = param_1[0x2e];
    puVar1[1] = uVar2;
    param_1[0x2e] = puVar1;
  }
  return;
}
