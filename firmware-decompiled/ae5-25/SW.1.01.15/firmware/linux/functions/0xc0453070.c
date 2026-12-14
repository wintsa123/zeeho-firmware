// 功能：检查符号 CRC 版本：匹配返回 1，不匹配打印告警返回 0；符号表缺少版本项时仅首次告警并放行。
// 名称：check_version.constprop.0
// 地址：0xc0453070
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 check_version_constprop_0(int param_1,int param_2,char *param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  if (param_5 != (int *)0x0) {
    if (param_2 == 0) {
      return 0;
    }
    param_1 = param_2 * 0x28 + param_1;
    piVar3 = *(int **)(param_1 + 0xc);
    uVar2 = *(uint *)(param_1 + 0x14) >> 6;
    iVar5 = param_4;
    if (uVar2 != 0) {
      piVar4 = piVar3 + uVar2 * 0x10;
      do {
        iVar1 = strcmp((char *)(piVar3 + 1),param_3);
        if (iVar1 == 0) {
          if (*piVar3 == *param_5) {
            return 1;
          }
          printk(&DAT_c0750d48,param_4 + 0xc,param_3,*param_5,iVar5);
          return 0;
        }
        piVar3 = piVar3 + 0x10;
      } while (piVar3 != piVar4);
    }
    if (DAT_c08008cc == '\0') {
      DAT_c08008cc = 1;
      printk(&DAT_c0750d74,param_4 + 0xc,param_3,&DAT_c08008cc,iVar5);
      return 1;
    }
  }
  return 1;
}
