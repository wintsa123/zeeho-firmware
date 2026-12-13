// 功能：功能未能确认；可见对 strstr、atoi 的调用。
// 名称：FUN_0003eebe
// 地址：0x3eebe
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003eebe(undefined4 *param_1,size_t *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [140];

  iVar1 = FUN_00032b4c(param_3,auStack_a8);
  if (iVar1 == 0) {
    pcVar2 = strstr(param_3,"VLAN_ID=");
    if (pcVar2 == (char *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = atoi(pcVar2 + 8);
    }
    iVar3 = FUN_00026be4(*param_1,*param_2,auStack_a8,auStack_a0);
    if (iVar3 != 0) {
      return 0;
    }
    iVar1 = FUN_00019e20(param_1,param_2,iVar1,auStack_a8);
    if (iVar1 != -1) {
      if ((void *)*param_1 != (void *)0x0) {
        qsort((void *)*param_1,*param_2,0x90,(__compar_fn_t)&DAT_0001956d);
      }
      return iVar1 >> 0x1f;
    }
  }
  return -1;
}
