// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000188a4
// 地址：0x188a4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int FUN_000188a4(int *param_1,undefined4 param_2,undefined4 param_3,char *param_4,int param_5,
                char param_6,undefined4 param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  pcVar3 = param_4 + param_5 * 8;
  while (*param_4 != param_6) {
    param_4 = param_4 + 8;
    if (param_4 == pcVar3) {
      return -2;
    }
  }
  if (param_8 < (byte)param_4[1]) {
    iVar2 = -0x16;
  }
  else {
    if (*(code **)(param_4 + 4) == (code *)0x0) {
      return -0x54;
    }
    iVar2 = (**(code **)(param_4 + 4))(param_1,param_2,param_7,param_8);
    if (iVar2 == 0 || iVar2 == -0x54) {
      return iVar2;
    }
    if (iVar2 == -2) {
      return -2;
    }
  }
  iVar1 = *(int *)(*param_1 + 0x34);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*param_1 + 0x10);
  }
  printk(&_LC0,iVar1,param_3,param_6,param_8);
  return iVar2;
}
