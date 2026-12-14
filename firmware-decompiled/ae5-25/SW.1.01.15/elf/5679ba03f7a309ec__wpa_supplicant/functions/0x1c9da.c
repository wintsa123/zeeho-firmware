// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_000204c8、FUN_0002abe0，使用字符串 "Line %d: failed to parse %s \'%s\'."，并访问全局量 DAT_000ef03c，根据条件分支处理。
// 名称：FUN_0001c9da
// 地址：0x1c9da
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001c9da(int param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;

  if (((param_1 == 0) || (param_2 == (char *)0x0)) || (param_3 == 0)) {
    iVar4 = -1;
  }
  else {
    iVar3 = 0;
    iVar4 = param_1;
    pcVar5 = param_2;
    iVar2 = param_3;
    do {
      iVar1 = strcmp(param_2,(char *)(&DAT_000ef03c)[iVar3 * 8]);
      if (iVar1 == 0) {
        iVar4 = (*(code *)(&DAT_000ef040)[iVar3 * 8])
                          (&DAT_000ef03c + iVar3 * 8,param_1,param_4,param_3,iVar4,pcVar5,iVar2);
        if (iVar4 < 0) {
          if (param_4 != 0) {
            FUN_000204c8(5,"Line %d: failed to parse %s \'%s\'.",param_4,param_2,param_3);
          }
          iVar4 = -1;
        }
        iVar2 = strcmp(param_2,"ssid");
        if (((iVar2 == 0) || (iVar2 = strcmp(param_2,"psk"), iVar2 == 0)) ||
           ((iVar2 = strcmp(param_2,"sae_password"), iVar2 == 0 ||
            (iVar2 = strcmp(param_2,"sae_password_id"), iVar2 == 0)))) {
          FUN_0002abe0(*(undefined4 *)(param_1 + 0x78));
          *(undefined4 *)(param_1 + 0x78) = 0;
        }
        goto LAB_0001ca86;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x96);
    if (param_4 != 0) {
      FUN_000204c8(5,"Line %d: unknown network field \'%s\'.",param_4,param_2);
    }
    iVar4 = -1;
LAB_0001ca86:
    *(undefined1 *)(param_1 + 0x3b8) = 1;
  }
  return iVar4;
}
