// 功能：零下界到 INT_MAX 的邻居 sysctl 整型参数读写：调用 PROC_INT_MIN_MAX 处理，写成功后经过 neigh_proc_update。
// 名称：neigh_proc_dointvec_zero_intmax
// 地址：0xc06316c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
neigh_proc_dointvec_zero_intmax
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;

  uStack_44 = *param_1;
  uStack_40 = param_1[1];
  uStack_3c = param_1[2];
  uStack_38 = param_1[3];
  uStack_34 = param_1[4];
  uStack_30 = param_1[5];
  uStack_2c = param_1[6];
  uStack_28 = 0xc084c0f4;
  puStack_24 = &DAT_c082ef6c;
  uVar1 = proc_dointvec_minmax(&uStack_44,param_2,param_3,param_4,param_5);
  neigh_proc_update(param_1,param_2);
  return uVar1;
}
