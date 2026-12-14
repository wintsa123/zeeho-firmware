// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e67e6a、FUN_ram_02e67faa，操作全局量 LAB_ram_02e67320，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e672b4
// 地址：0x2e672b4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e672b4(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint *param_5)

{
  int iVar1;
  int unaff_gp;
  uint local_24 [3];

  iVar1 = FUN_ram_02e67e6a(param_3 + -5,local_24);
  if (iVar1 < 0) {
LAB_ram_02e67320:
    return -iVar1;
  }
  if ((param_4 & 0x201) == 0x201) {
    local_24[1] = 0;
    local_24[2] = 4;
    iVar1 = FUN_ram_02e67faa(local_24[0],0x1081,local_24 + 1,local_24 + 2);
    if (iVar1 < 0) goto LAB_ram_02e67320;
  }
  if ((param_4 & 0x202) == 0x202) {
    local_24[1] = 0;
    local_24[2] = 4;
    iVar1 = FUN_ram_02e67faa(local_24[0],0x1082,local_24 + 1,local_24 + 2);
    if (iVar1 < 0) goto LAB_ram_02e67320;
  }
  *(undefined2 *)((int)param_5 + 6) = 1;
  param_5[3] = unaff_gp - 0x1e6dc;
  param_5[4] = 0;
  *param_5 = param_4 & 0x283 | *param_5;
  param_5[6] = local_24[0];
  param_5[5] = 0;
  param_5[7] = 0;
  return 0;
}
