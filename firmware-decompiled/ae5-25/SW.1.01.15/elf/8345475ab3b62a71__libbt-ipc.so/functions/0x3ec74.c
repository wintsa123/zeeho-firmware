// 功能：LE 扫描结果指示：格式化 +SCAN=1 文本输出设备地址、名称与广播数据，分别经 mBleScanCbk(EVENT_BLE_SCAN_DATA) 与 mBTGattCbk(事件 8) 上报。
// 名称：AT_INDICATE_LE_SCAN_RESULT
// 地址：0x3ec74
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_LE_SCAN_RESULT
               (undefined2 param_1,int param_2,undefined4 *param_3,int param_4,char *param_5,
               undefined4 *param_6,char param_7)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *param3;
  int iVar4;
  size_t __n;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  undefined4 local_9a8;
  undefined2 local_9a4;
  undefined2 local_9a0;
  undefined1 local_99e;
  undefined4 local_99d;
  undefined2 local_999;
  undefined1 local_997;
  undefined1 local_996;
  undefined1 local_995;
  undefined1 local_994;
  undefined4 local_993;
  undefined4 local_98f;
  undefined4 local_98b;
  undefined4 local_987;
  undefined4 local_983;
  undefined4 local_97f;
  undefined4 local_97b;
  undefined2 local_977;
  char local_975;
  undefined4 local_974 [16];
  undefined2 local_934;
  undefined1 local_932;
  undefined1 local_931;
  undefined1 auStack_930 [128];
  undefined1 auStack_8b0 [128];
  char local_830;
  char acStack_82c [9];
  undefined1 local_823;
  char acStack_822 [2046];

  snprintf(acStack_82c,0x800,"%s%u","\r\n+SCAN=",1);
  local_823 = 0x7c;
  iVar3 = snprintf(acStack_822,0x7f6,"%d",param_4);
  iVar8 = iVar3 + 0xd;
  acStack_822[iVar3] = '|';
  acStack_822[iVar3 + 2] = '|';
  acStack_822[iVar3 + 1] = "0123456789ABCDEF"[param_2 + 1];
  param3 = (char *)bd_addr_to_str(param_3);
  iVar4 = snprintf(acStack_82c + iVar8,0x800 - iVar8,"%s",param3);
  cVar1 = *param_5;
  iVar8 = iVar8 + iVar4;
  acStack_82c[iVar8] = '|';
  if (cVar1 == '\0') {
    iVar9 = iVar8 + 5;
    builtin_strncpy(acStack_82c + iVar3 + iVar4 + 0xe,"null",4);
  }
  else {
    __n = strlen(param_5);
    iVar9 = iVar8 + 1 + __n;
    memcpy(acStack_82c + iVar8 + 1,param_5,__n);
  }
  if (param_7 != '\0') {
    acStack_82c[iVar9] = '|';
    iVar9 = iVar9 + 1;
    pbVar12 = (byte *)((int)param_6 + -1);
    do {
      pbVar12 = pbVar12 + 1;
      snprintf(acStack_82c + iVar9,0x800 - iVar9,"%02X",(uint)*pbVar12);
      iVar9 = iVar9 + 2;
    } while ((byte *)((int)param_6 + (uint)(byte)(param_7 - 1)) != pbVar12);
  }
  acStack_82c[iVar9] = '\r';
  acStack_82c[iVar9 + 1] = '\n';
  HAL_Console_SendBytes(acStack_82c,iVar9 + 2U & 0xffff);
  acStack_82c[iVar9 + 2U] = '\0';
  local_996 = (undefined1)param_4;
  local_99e = (undefined1)param_2;
  local_975 = param_7;
  if (mBleScanCbk != (undefined4 *)0x0) {
    local_9a4 = *(undefined2 *)(param_3 + 1);
    local_9a8 = *param_3;
    local_934 = param_1;
    local_932 = local_99e;
    local_931 = local_996;
    memcpy(auStack_930,param_5,0x80);
    memcpy(auStack_8b0,param_6,0x80);
    local_830 = local_975;
    bw_debug("[IF]\t","CB: %s:%s","mBleScanCbk","EVENT_BLE_SCAN_DATA");
    (*(code *)*mBleScanCbk)(&local_9a8,0,&local_934);
  }
  puVar2 = mBTGattCbk;
  if (mBTGattCbk != (undefined4 *)0x0) {
    local_98b = *(undefined4 *)(param_5 + 8);
    local_98f = *(undefined4 *)(param_5 + 4);
    local_993 = *(undefined4 *)param_5;
    local_987 = *(undefined4 *)(param_5 + 0xc);
    local_97f = *(undefined4 *)(param_5 + 0x14);
    local_983 = *(undefined4 *)(param_5 + 0x10);
    local_97b = *(undefined4 *)(param_5 + 0x18);
    local_977 = *(undefined2 *)(param_5 + 0x1c);
    local_99d = *param_3;
    local_999 = *(undefined2 *)(param_3 + 1);
    local_995 = 0;
    local_994 = 0;
    local_997 = 0;
    puVar10 = param_6;
    puVar13 = local_974;
    do {
      puVar11 = puVar10 + 4;
      uVar5 = puVar10[1];
      uVar6 = puVar10[2];
      uVar7 = puVar10[3];
      *puVar13 = *puVar10;
      puVar13[1] = uVar5;
      puVar13[2] = uVar6;
      puVar13[3] = uVar7;
      puVar10 = puVar11;
      puVar13 = puVar13 + 4;
    } while (puVar11 != param_6 + 0x10);
    local_9a0 = param_1;
    if ((code *)*puVar2 == (code *)0x0) {
      bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_LE_SCAN_RESULT");
    }
    else {
      (*(code *)*puVar2)(&local_9a8,8,&local_9a0);
    }
  }
  return;
}
