// 功能：未解析队列长度 sysctl 处理：带最小值/最大值边界（-1 到 INT_MAX）调用 proc_dointvec_minmax，写成功后执行 neigh_proc_update。
// 名称：neigh_proc_dointvec_unres_qlen
// 地址：0xc0631634
// 组件：Linux
// 反编译器：Ghidra 12.2

int neigh_proc_dointvec_unres_qlen
              (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  uint uStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;

  uStack_4c = *param_1;
  uStack_44 = param_1[2];
  uStack_40 = param_1[3];
  uStack_3c = param_1[4];
  uStack_38 = param_1[5];
  uStack_34 = param_1[6];
  puStack_48 = &uStack_50;
  uStack_30 = 0xc084c0f4;
  puStack_2c = &DAT_c082ef68;
  uStack_50 = *(uint *)param_1[1] / 0x76a;
  iVar1 = proc_dointvec_minmax(&uStack_4c,param_2,param_3,param_4,param_5);
  if (param_2 != 0 && iVar1 == 0) {
    *(uint *)param_1[1] = uStack_50 * 0x76a;
  }
  neigh_proc_update(param_1,param_2);
  return iVar1;
}
