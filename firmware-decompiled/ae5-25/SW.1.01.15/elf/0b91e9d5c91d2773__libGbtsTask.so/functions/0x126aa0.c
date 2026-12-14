// 功能：实现 hfp_dial：处理相关业务逻辑；调用 strcmp、hfp_get_connection、profile_driver_version、gbts_version、sprintf，使用字符串 "*#29663177#*"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_dial
// 地址：0x126aa0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_dial(uint *param_1,char *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  void *pvVar6;
  undefined2 *puVar7;
  char *param2;
  char *param3;
  undefined4 uVar8;
  int iVar9;
  uint __n;
  int iVar10;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined2 local_30;
  int local_2c;

  iVar9 = hfAppInstData;
  local_2c = __stack_chk_guard;
  iVar2 = strcmp(param_2,"*#29663177#*");
  if (iVar2 == 0) {
    uVar3 = hfp_get_connection(param_1);
    local_30 = 0;
    local_60 = iVar2;
    local_5c = iVar2;
    local_58 = iVar2;
    local_54 = iVar2;
    local_50 = iVar2;
    local_4c = iVar2;
    local_48 = iVar2;
    local_44 = iVar2;
    local_40 = iVar2;
    local_3c = iVar2;
    local_38 = iVar2;
    local_34 = iVar2;
    param2 = (char *)profile_driver_version();
    param3 = (char *)gbts_version();
    sprintf((char *)&local_60,"%s%s",param2,param3);
    pvVar6 = (void *)(iVar9 + uVar3 * 0x3b0 + 0x167);
    sVar5 = strlen((char *)&local_60);
    memcpy(pvVar6,&local_60,sVar5);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      sVar5 = strlen((char *)&local_60);
      __android_log_print(4,&DAT_002fd634,"clccind 1:%s,%s,%d",pvVar6,&local_60,sVar5);
    }
    iVar9 = iVar9 + uVar3 * 0x3b0;
    *(undefined1 *)(iVar9 + 0x1a8) = 2;
    *(undefined1 *)(iVar9 + 0x1a7) = 0;
    *(undefined1 *)(iVar9 + 0x1a9) = 0;
    *(undefined1 *)(iVar9 + 0x1aa) = 0;
    ap_send_calling(param_1,&local_60,1);
    CsrSchedTimerSet(&DAT_000f4240,&DAT_001252e9,uVar3 & 0xffff,0);
    param_1 = (uint *)0x1;
    goto LAB_00126b96;
  }
  if (iVar9 == 0) {
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
      param_1 = (uint *)0x0;
      goto LAB_00126b96;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
      if (param_1 == (uint *)0x0) goto LAB_00126c5c;
LAB_00126ae6:
      uVar3 = hfp_get_connection(param_1);
      if (uVar3 == 0xff) {
        iVar9 = ap_is_log_enable();
        if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
          __android_log_print(6,&DAT_002fd634,"%s not connected","hfp_dial");
        }
        goto LAB_00126c84;
      }
      iVar10 = uVar3 << 2;
      iVar2 = uVar3 << 6;
    }
    else {
      if (param_1 == (uint *)0x0) {
        iVar2 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar2 + 0xa0),"null",4);
        *(undefined1 *)(iVar2 + 0xa4) = 0;
      }
      else {
        uVar1 = *(ushort *)((int)param_1 + 6);
        iVar2 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar2 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                 *param_1);
      }
      iVar2 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,"%s %s start","hfp_dial",iVar2 + 0xa0);
      if (param_1 != (uint *)0x0) goto LAB_00126ae6;
LAB_00126c5c:
      uVar3 = (uint)*(byte *)(iVar9 + 0xb16);
      iVar10 = uVar3 * 4;
      iVar2 = uVar3 * 0x40;
      if (*(char *)(iVar9 + uVar3 * 0x3b0 + 0x24) == '\0') {
        iVar9 = ap_is_log_enable();
        if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,"hfp_dial");
          goto LAB_00126b96;
        }
        goto LAB_00126c84;
      }
    }
    if (*(char *)(iVar9 + ((iVar2 - iVar10) - uVar3) * 0x10 + 0x10a) != '\x01') {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"%s dial not pending","hfp_dial");
      }
      sVar5 = strlen(param_2);
      __n = sVar5 & 0xff;
      iVar9 = iVar9 + ((iVar2 - iVar10) - uVar3) * 0x10;
      pvVar6 = (void *)CsrPmemAlloc(__n + 3);
      pvVar6 = memcpy(pvVar6,param_2,__n);
      *(undefined1 *)((int)pvVar6 + __n) = 0x3b;
      *(undefined1 *)((int)pvVar6 + (__n + 1 & 0xff)) = 0xd;
      *(undefined1 *)((int)pvVar6 + (__n + 2 & 0xff)) = 0;
      *(undefined1 *)(iVar9 + 0x10a) = 1;
      *(undefined1 *)(iVar9 + 0x25c) = 1;
      puVar7 = (undefined2 *)CsrPmemAlloc(0x10);
      uVar8 = *(undefined4 *)(iVar9 + 0x2c);
      *(undefined1 *)(puVar7 + 4) = 0;
      *(undefined4 *)(puVar7 + 2) = uVar8;
      *puVar7 = 0x18;
      *(void **)(puVar7 + 6) = pvVar6;
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar7);
      param_1 = (uint *)0x1;
      goto LAB_00126b96;
    }
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
      __android_log_print(6,&DAT_002fd634,"%s already dialing connection:%d,return","hfp_dial",uVar3
                         );
      param_1 = (uint *)0x0;
      goto LAB_00126b96;
    }
  }
LAB_00126c84:
  param_1 = (uint *)0x0;
LAB_00126b96:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
