// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_000208cc、strncasecmp，使用字符串 "Interworking: AP domain name"，并访问全局量 LAB_00064cde，根据条件分支处理。
// 名称：FUN_00064c90
// 地址：0x64c90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00064c90(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  size_t __n;
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;

  __n = strlen(param_2);
  iVar2 = *(int *)(param_1 + 4);
  pbVar5 = *(byte **)(param_1 + 8);
  pbVar6 = pbVar5;
  do {
    if ((int)(pbVar5 + (iVar2 - (int)pbVar6)) < 2) {
      return 0;
    }
    pbVar3 = pbVar6 + 1;
    uVar4 = (uint)*pbVar6;
    if ((int)(pbVar5 + (iVar2 - (int)pbVar3)) < (int)uVar4) {
      return 0;
    }
    FUN_000208cc(2,"Interworking: AP domain name",pbVar3,uVar4,param_4);
    if (uVar4 == __n) {
      pbVar6 = pbVar3;
LAB_00064cde:
      iVar1 = strncasecmp(param_2,(char *)pbVar6,__n);
      if (iVar1 == 0) {
        return 1;
      }
    }
    else if (((param_3 == 0) && (__n < uVar4)) && (pbVar6[uVar4 - __n] == 0x2e)) {
      pbVar6 = pbVar3 + (uVar4 - __n);
      goto LAB_00064cde;
    }
    pbVar6 = pbVar3 + uVar4;
  } while( true );
}
