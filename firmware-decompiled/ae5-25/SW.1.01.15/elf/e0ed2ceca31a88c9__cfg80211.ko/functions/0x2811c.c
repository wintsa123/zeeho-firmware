// 功能：实现 cfg80211_mlme_deauth：处理相关业务逻辑；操作全局量 LAB_0002815c，根据条件分支处理，读写参数对象字段，使用常量 0x1cc。
// 名称：cfg80211_mlme_deauth
// 地址：0x2811c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
cfg80211_mlme_deauth
          (int *param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
          undefined2 param_6,char param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 local_1c;
  char local_1a;

  iVar3 = *(int *)(param_2 + 0x1cc);
  uStack_20 = param_5;
  local_1c = param_6;
  local_1a = param_7;
  if (param_7 == '\0') {
    if ((*(short *)(iVar3 + 0x80) != (short)param_3[1] || *(int *)(iVar3 + 0x7c) != *param_3) &&
       ((iVar2 = *(int *)(iVar3 + 0x8c), iVar2 == 0 ||
        ((short)param_3[1] != *(short *)(iVar2 + 0x6c) || *param_3 != *(int *)(iVar2 + 0x68)))))
    goto LAB_0002815c;
  }
  else {
    iVar2 = *(int *)(iVar3 + 0x8c);
    if ((iVar2 == 0) ||
       (*(short *)(iVar2 + 0x6c) != (short)param_3[1] || *param_3 != *(int *)(iVar2 + 0x68))) {
      return 0;
    }
  }
  *(undefined4 *)(iVar3 + 0x68) = 0;
LAB_0002815c:
  local_28 = param_3;
  uStack_24 = param_4;
  uVar1 = (**(code **)(*param_1 + 0xa0))(param_1 + 0x50,param_2,&local_28);
  return uVar1;
}
