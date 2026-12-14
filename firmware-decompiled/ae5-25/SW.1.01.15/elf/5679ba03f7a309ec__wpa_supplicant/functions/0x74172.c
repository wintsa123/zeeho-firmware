// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00074bf4、snprintf、FUN_0007494c、malloc、FUN_000201d2，使用字符串 "wps_state=unconfigured "，并访问全局量 LAB_00074198，根据条件分支处理。
// 名称：FUN_00074172
// 地址：0x74172
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00074172(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 auStack_1dc [24];
  undefined1 auStack_1c4 [40];
  undefined1 *local_19c;
  undefined1 *local_198;
  int local_194;
  undefined1 *local_184;
  char *local_17c;
  char *local_13c;
  char *local_130;
  int local_108;
  ushort local_e0;

  iVar1 = FUN_00074bf4(param_1,auStack_1c4);
  if (iVar1 < 0) {
    return -1;
  }
  if (local_17c == (char *)0x0) {
    pcVar4 = param_2;
  }
  else {
    if (*local_17c == '\x01') {
      pcVar4 = "wps_state=unconfigured\n";
LAB_00074198:
      uVar2 = snprintf(param_2,param_3 - (int)param_2,pcVar4);
      if ((int)uVar2 < 0) {
        return 0;
      }
    }
    else {
      if (*local_17c == '\x02') {
        pcVar4 = "wps_state=configured\n";
        goto LAB_00074198;
      }
      uVar2 = 0;
    }
    if ((uint)(param_3 - (int)param_2) <= uVar2) {
      return 0;
    }
    pcVar4 = param_2 + uVar2;
  }
  if ((local_130 != (char *)0x0) && (*local_130 != '\0')) {
    uVar2 = snprintf(pcVar4,param_3 - (int)pcVar4,"wps_ap_setup_locked=1\n");
    if (((int)uVar2 < 0) || ((uint)(param_3 - (int)pcVar4) <= uVar2)) goto LAB_00074274;
    pcVar4 = pcVar4 + uVar2;
  }
  if ((local_13c != (char *)0x0) && (*local_13c != '\0')) {
    uVar2 = snprintf(pcVar4,param_3 - (int)pcVar4,"wps_selected_registrar=1\n");
    if (((int)uVar2 < 0) || ((uint)(param_3 - (int)pcVar4) <= uVar2)) goto LAB_00074274;
    pcVar4 = pcVar4 + uVar2;
  }
  if (local_184 != (undefined1 *)0x0) {
    uVar2 = snprintf(pcVar4,param_3 - (int)pcVar4,"wps_device_password_id=%u\n",
                     (uint)CONCAT11(*local_184,local_184[1]));
    if (((int)uVar2 < 0) || ((uint)(param_3 - (int)pcVar4) <= uVar2)) goto LAB_00074274;
    pcVar4 = pcVar4 + uVar2;
  }
  if (local_198 != (undefined1 *)0x0) {
    uVar2 = snprintf(pcVar4,param_3 - (int)pcVar4,"wps_selected_registrar_config_methods=0x%04x\n",
                     (uint)CONCAT11(*local_198,local_198[1]));
    if (((int)uVar2 < 0) || ((uint)(param_3 - (int)pcVar4) <= uVar2)) goto LAB_00074274;
    pcVar4 = pcVar4 + uVar2;
  }
  if (local_194 != 0) {
    pcVar3 = (char *)FUN_0007494c(local_194,auStack_1dc,0x15);
    uVar2 = snprintf(pcVar4,param_3 - (int)pcVar4,"wps_primary_device_type=%s\n",pcVar3);
    if (((int)uVar2 < 0) || ((uint)(param_3 - (int)pcVar4) <= uVar2)) goto LAB_00074274;
    pcVar4 = pcVar4 + uVar2;
  }
  if (local_108 != 0) {
    pcVar3 = malloc(local_e0 + 1);
    if (pcVar3 == (char *)0x0) goto LAB_00074274;
    for (uVar2 = 0; uVar2 < local_e0; uVar2 = uVar2 + 1) {
      if ((*(char *)(local_108 + uVar2) == '\0') || (iVar1 = FUN_000201d2(), iVar1 != 0)) {
        pcVar3[uVar2] = '_';
      }
      else {
        pcVar3[uVar2] = *(char *)(local_108 + uVar2);
      }
    }
    pcVar3[uVar2] = '\0';
    uVar2 = snprintf(pcVar4,param_3 - (int)pcVar4,"wps_device_name=%s\n",pcVar3);
    free(pcVar3);
    if (((int)uVar2 < 0) || ((uint)(param_3 - (int)pcVar4) <= uVar2)) goto LAB_00074274;
    pcVar4 = pcVar4 + uVar2;
  }
  if (local_19c != (undefined1 *)0x0) {
    uVar2 = snprintf(pcVar4,param_3 - (int)pcVar4,"wps_config_methods=0x%04x\n",
                     (uint)CONCAT11(*local_19c,local_19c[1]));
    if ((-1 < (int)uVar2) && (uVar2 < (uint)(param_3 - (int)pcVar4))) {
      pcVar4 = pcVar4 + uVar2;
    }
  }
LAB_00074274:
  return (int)pcVar4 - (int)param_2;
}
