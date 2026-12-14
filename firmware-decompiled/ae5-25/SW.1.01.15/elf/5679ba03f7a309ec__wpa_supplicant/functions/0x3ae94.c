// 功能：内部函数：作为内部辅助例程执行数据处理；调用 atoi、strstr、FUN_000204c8、FUN_0003ab3c，使用字符串 "role=configurator"，并访问全局量 LAB_0003aed6，根据条件分支处理。
// 名称：FUN_0003ae94
// 地址：0x3ae94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ae94(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 uVar3;
  undefined4 uVar4;

  iVar1 = atoi(param_2);
  if (iVar1 < 1) {
    return 0xffffffff;
  }
  pcVar2 = strstr(param_2," role=configurator");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = strstr(param_2," role=enrollee");
    if (pcVar2 == (char *)0x0) {
      uVar3 = 3;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 2;
  }
  *(undefined1 *)(param_1 + 4000) = uVar3;
  pcVar2 = strstr(param_2," qr=mutual");
  *(uint *)(param_1 + 0xfa4) = (uint)(pcVar2 != (char *)0x0);
  pcVar2 = strstr(param_2," netrole=ap");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = strstr(param_2," netrole=configurator");
    if (pcVar2 == (char *)0x0) {
      *(undefined4 *)(param_1 + 0xfa8) = 0;
      goto LAB_0003aed6;
    }
    uVar4 = 2;
  }
  else {
    uVar4 = 1;
  }
  *(undefined4 *)(param_1 + 0xfa8) = uVar4;
LAB_0003aed6:
  if (*(int *)(param_1 + 0xf94) == iVar1) {
    FUN_000204c8(2,&LAB_000fdf76,iVar1);
    return 0;
  }
  uVar4 = FUN_0003ab3c(param_1,iVar1);
  return uVar4;
}
