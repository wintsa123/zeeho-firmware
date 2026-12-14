// 功能：实现 cfg80211_get_drvinfo：查询、读取或获取所需数据；调用 strlcpy，操作全局量 DAT_0003a162，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_get_drvinfo
// 地址：0x2afc8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_get_drvinfo(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x1cc);
  puVar3 = *(undefined4 **)(*(int *)(*piVar4 + 0xd8) + 0x44);
  if (puVar3 == (undefined4 *)0x0) {
    strlcpy(param_2 + 4,&_LC0,0x20,0,param_4);
  }
  else {
    strlcpy(param_2 + 4,*puVar3,0x20,puVar3,param_4);
  }
  strlcpy(param_2 + 0x24,&DAT_0003a162,0x20);
  cVar1 = *(char *)(*piVar4 + 0x6d);
  if (cVar1 == '\0') {
    strlcpy(param_2 + 0x44,&_LC0,0x20,0,param_4);
  }
  else {
    strlcpy(param_2 + 0x44,*piVar4 + 0x6d,0x20,cVar1,param_4);
  }
  iVar2 = *(int *)(*(int *)(*piVar4 + 0xd8) + 0x2c);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*(int *)(*piVar4 + 0xd8) + 8);
  }
  strlcpy(param_2 + 100,iVar2,0x20);
  return;
}
