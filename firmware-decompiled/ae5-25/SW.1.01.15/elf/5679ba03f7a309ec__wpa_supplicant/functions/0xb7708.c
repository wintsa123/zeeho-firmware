// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、FUN_000204c8、d、snprintf，使用字符串 "STATION"，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_000b7708
// 地址：0xb7708
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b7708(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  char *__s;
  uint local_1bc;
  undefined4 auStack_1b8 [101];

  local_1bc = 100;
  iVar1 = strcmp(param_2,"STATION");
  uVar4 = 0;
  if (iVar1 != 0) {
    iVar1 = strcmp(param_2,"AP");
    if (iVar1 == 0) {
      uVar4 = 2;
    }
    else {
      iVar1 = strcmp(param_2,"P2P_GO");
      if (iVar1 == 0) {
        uVar4 = 3;
      }
      else {
        iVar1 = strcmp(param_2,"P2P_CLIENT");
        if (iVar1 == 0) {
          uVar4 = 4;
        }
        else {
          iVar1 = strcmp(param_2,"IBSS");
          if (iVar1 == 0) {
            uVar4 = 9;
          }
          else {
            iVar1 = strcmp(param_2,"TDLS");
            if (iVar1 != 0) {
              return -1;
            }
            uVar4 = 8;
          }
        }
      }
    }
  }
  FUN_000204c8(2,"CTRL_IFACE: GET_PREF_FREQ_LIST iface_type=%d (%s)",uVar4,param_2);
  pcVar6 = *(code **)(*(int *)(param_1 + 0x1a8) + 600);
  if (pcVar6 != (code *)0x0) {
    iVar1 = (*pcVar6)(*(undefined4 *)(param_1 + 0x128),uVar4,&local_1bc,auStack_1b8);
    if (iVar1 == 0) {
      uVar5 = 0;
      __s = param_3;
      while( true ) {
        if (local_1bc <= uVar5) {
          return (int)__s - (int)param_3;
        }
        if (uVar5 == 0) {
          puVar3 = &DAT_00157976;
        }
        else {
          puVar3 = &DAT_000ed385;
        }
        pcVar2 = (char *)snprintf(__s,(size_t)(param_3 + (0x1000 - (int)__s)),"%s%u",puVar3,
                                  auStack_1b8[uVar5]);
        if (((int)pcVar2 < 0) || (param_3 + (0x1000 - (int)__s) <= pcVar2)) break;
        __s = __s + (int)pcVar2;
        uVar5 = uVar5 + 1;
      }
    }
  }
  return -1;
}
