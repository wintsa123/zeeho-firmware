// 功能：实现 cfg80211_wext_siwtxpower：处理相关业务逻辑；调用 software_udf、queue_work_on，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg80211_wext_siwtxpower
// 地址：0x2c30c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint cfg80211_wext_siwtxpower(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;

  iVar2 = **(int **)(param_1 + 0x1cc);
  if (iVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(2,0x2c374);
    (*pcVar6)();
  }
  uVar1 = *(ushort *)((int)param_3 + 6);
  if ((uVar1 & 0x10ff) != 0) {
    return 0xffffffea;
  }
  pcVar6 = *(code **)(*(int *)(iVar2 + -0x140) + 0xc4);
  if (pcVar6 == (code *)0x0) {
    return 0xffffffa1;
  }
  if (*(char *)((int)param_3 + 5) != '\0') {
    queue_work_on(1,system_wq,iVar2 + -0x124,&system_wq,param_4);
    return uVar1 & 0x10ff;
  }
  iVar5 = *param_3;
  if ((char)param_3[1] == '\0') {
    if (iVar5 < 0) {
      uVar4 = 0;
      iVar5 = 0;
    }
    else {
      uVar4 = 1;
      iVar5 = iVar5 * 100;
    }
  }
  else {
    if (iVar5 < 0) {
      return 0xffffffea;
    }
    uVar4 = 2;
    iVar5 = iVar5 * 100;
  }
  uVar3 = (*pcVar6)(iVar2,*(int **)(param_1 + 0x1cc),uVar4,iVar5);
  return uVar3;
}
