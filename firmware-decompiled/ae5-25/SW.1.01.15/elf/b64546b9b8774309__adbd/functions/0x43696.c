// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026f7c、FUN_00022b3a、FUN_00026f92、FUN_00023468，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00043696
// 地址：0x43696
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00043696(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    if (param_3 != -1) {
      if (param_1[1] == 0) {
        iVar1 = FUN_00026f7c();
        param_1[1] = iVar1;
      }
      if (param_1[1] == 0) {
        return 0;
      }
    }
    if (param_1 != (int *)0x0) {
      if (*param_1 != 0) {
        FUN_00022b3a(*param_1);
      }
      *param_1 = param_2;
    }
    if (param_3 == 0) {
      uVar2 = 1;
    }
    else {
      if (param_3 == -1) {
        if (param_1[1] != 0) {
          FUN_00026f92(param_1[1]);
          param_1[1] = 0;
        }
      }
      else {
        FUN_00023468(param_1[1],param_3,param_4);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}
