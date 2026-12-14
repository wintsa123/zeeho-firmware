// 功能：实现 cfg80211_inform_bss_data：处理相关业务逻辑；调用 memset、warn_slowpath_null、FUN_000162e8、__kmalloc、memcpy，使用字符串 "net/wireless/scan.c"，并访问全局量 LAB_00016b06，根据条件分支处理。
// 名称：cfg80211_inform_bss_data
// 地址：0x16a14
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_inform_bss_data
              (int param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 param_5,
              undefined4 param_6,undefined2 param_7,undefined2 param_8,void *param_9,size_t param_10
              ,uint param_11)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_98 [32];
  int local_78;
  int iStack_74;
  int *local_50;
  int local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  int local_38;
  undefined2 local_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined2 local_2c;

  memset(auStack_98,0,0x70);
  if (param_1 == 0) {
    warn_slowpath_null("net/wireless/scan.c",0x429);
    return 0;
  }
  if ((*(int *)(param_1 + 0x3c) == 2) && (100 < (uint)param_2[2])) {
    warn_slowpath_null("net/wireless/scan.c",0x42c);
    return 0;
  }
  piVar1 = (int *)FUN_000162e8(param_1,param_9,param_10,*param_2,param_2[1]);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  local_38 = param_2[2];
  local_4c = param_2[1];
  local_30 = *param_4;
  local_2c = *(undefined2 *)(param_4 + 1);
  local_34 = param_8;
  local_32 = param_7;
  local_78 = param_2[4];
  iStack_74 = param_2[5];
  local_50 = piVar1;
  local_48 = (undefined4 *)__kmalloc(param_10 + 0x18,param_11 | 0x8000);
  if (local_48 == (undefined4 *)0x0) {
    return 0;
  }
  local_48[4] = param_10;
  *local_48 = param_5;
  local_48[1] = param_6;
  *(undefined1 *)(local_48 + 5) = 0;
  memcpy((void *)((int)local_48 + 0x15),param_9,param_10);
  if (param_3 == 1) {
    *(undefined1 *)(local_48 + 5) = 1;
LAB_00016b06:
    local_44 = local_48;
  }
  else if (param_3 == 2) {
    local_40 = local_48;
  }
  else if (param_3 == 0) goto LAB_00016b06;
  iVar2 = (uint)*(ushort *)(*param_2 + 4) - (uint)*(ushort *)(piVar1 + 1);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar2 = FUN_0001652c(param_1 + -0x140,auStack_98,iVar2 <= (int)(uint)*(byte *)(param_1 + 0x243));
  if (iVar2 == 0) {
    return 0;
  }
  if (*piVar1 == 2) {
    if (1 < (*(ushort *)(iVar2 + 0x66) & 3) - 2) goto LAB_00016afa;
  }
  else if (-1 < (int)((uint)*(ushort *)(iVar2 + 0x66) << 0x1f)) goto LAB_00016afa;
  regulatory_hint_found_beacon(param_1,piVar1,param_11);
LAB_00016afa:
  return iVar2 + 0x48;
}
