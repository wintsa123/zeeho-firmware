// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023804、__aeabi_uldivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022b5c
// 地址：0x22b5c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_00022b5c(int param_1,int param_2,int param_3,uint param_4)

{
  char extraout_r2;
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;

  if (param_4 < 0x1a) {
                    /* WARNING: Subroutine does not return */
    FUN_00023804();
  }
  if (param_1 == 0 && param_2 == 0) {
    return "0";
  }
  bVar5 = param_2 < 0;
  if (bVar5) {
    bVar6 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2 - (uint)bVar6;
  }
  uVar7 = CONCAT44(param_2,param_1);
  *(undefined1 *)(param_3 + 0x19) = 0;
  pcVar4 = (char *)(param_3 + 0x19);
  do {
    pcVar3 = pcVar4;
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    uVar1 = (uint)uVar7;
    __aeabi_uldivmod(uVar1,iVar2,10,0);
    pcVar4 = pcVar3 + -1;
    *pcVar4 = extraout_r2 + '0';
    uVar7 = __aeabi_uldivmod(uVar1,iVar2,10,0);
  } while (iVar2 != 0 || 9 < uVar1);
  if (bVar5) {
    pcVar3[-2] = '-';
    pcVar4 = pcVar3 + -2;
  }
  return pcVar4;
}
