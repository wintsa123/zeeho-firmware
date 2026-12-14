// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000225b0、FUN_00023d54，使用字符串 "WARNING: Can\'t read from symbolizer at fd %d…"，并访问全局量 LAB_00028e10，根据条件分支处理。
// 名称：FUN_00028d88
// 地址：0x28d88
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00028d88(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int local_2c [2];

  uVar4 = 0;
  do {
    local_2c[0] = 0;
    iVar1 = FUN_000225b0(param_1[2],param_2 + uVar4,(param_3 + -1) - uVar4,local_2c,0);
    if (iVar1 == 0) {
LAB_00028e10:
      FUN_00023d54("WARNING: Can\'t read from symbolizer at fd %d\n",param_1[2]);
      return 0;
    }
    uVar4 = uVar4 + local_2c[0];
    puVar3 = param_2 + uVar4;
    if (local_2c[0] == 0) goto LAB_00028e10;
    if (*(code **)*param_1 == (code *)&LAB_00029810_1) {
      if (((1 < uVar4) && (puVar3[-1] == '\n')) && (puVar3[-2] == '\n')) goto LAB_00028e04;
    }
    else {
      iVar2 = (**(code **)*param_1)(param_1,param_2,uVar4);
      if (iVar2 != 0) {
        puVar3 = param_2 + uVar4;
        goto LAB_00028e04;
      }
    }
  } while (param_3 != uVar4 + 1);
  FUN_00023d54("WARNING: Symbolizer buffer too small\n");
  puVar3 = param_2;
LAB_00028e04:
  *puVar3 = 0;
  return iVar1;
}
