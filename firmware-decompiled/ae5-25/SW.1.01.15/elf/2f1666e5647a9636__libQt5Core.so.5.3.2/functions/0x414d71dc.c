// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d717c、FUN_414d596e、FUN_414d7150、FUN_414d705c、FUN_414d70e0，操作全局量 LAB_414d71f2，根据条件分支处理，包含循环遍历。
// 名称：FUN_414d71dc
// 地址：0x414d71dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d71dc(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_30;
  undefined4 auStack_2c [2];

LAB_414d71f2:
  if (0x180 < (int)(param_2 - param_1)) {
    if (param_3 != 0) {
      param_3 = param_3 + -1;
      FUN_414d717c(param_1,param_1 + 0x18U,
                   (((int)(param_2 - param_1) >> 3) * -0x55555555 >> 1) * 0x18 + param_1,
                   param_2 - 0x18,param_4);
      uVar2 = param_2;
      uVar3 = param_1 + 0x18U;
      do {
        iVar1 = FUN_414d596e(param_4,uVar3,param_1);
        if (iVar1 == 0) {
          do {
            uVar2 = uVar2 - 0x18;
            iVar1 = FUN_414d596e(param_4,param_1,uVar2);
          } while (iVar1 != 0);
          if (uVar2 <= uVar3) goto code_r0x414d7268;
          FUN_414d7150(uVar3,uVar2);
        }
        uVar3 = uVar3 + 0x18;
      } while( true );
    }
    local_30 = param_4;
    auStack_2c[0] = param_4;
    FUN_414d705c(param_1,param_2,auStack_2c);
    do {
      param_2 = param_2 - 0x18;
      FUN_414d70e0(param_1,param_2,param_2,&local_30);
    } while (0x18 < (int)(param_2 - param_1));
  }
  return;
code_r0x414d7268:
  FUN_414d71dc(uVar3,param_2,param_3,param_4);
  param_2 = uVar3;
  goto LAB_414d71f2;
}
