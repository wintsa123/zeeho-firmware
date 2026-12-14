// 功能：LE 数据接收指示：把句柄与载荷格式化为十六进制 +LEDATA 文本输出，并经 mBTGattCbk 事件类型 5 上报 EVENT_GATT_DATA_IND。
// 名称：AT_INDICATE_LE_DATA
// 地址：0x3eb18
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_LE_DATA(uint param_1,byte *param_2,int param_3)

{
  int iVar1;
  byte *pbVar3;
  byte *pbVar2;
  char local_1050 [16];
  undefined8 uStack_1040;
  undefined2 uStack_1038;
  undefined4 uStack_1034;
  undefined2 uStack_1030;
  byte *pbStack_102c;
  char acStack_1028 [4100];

  builtin_strncpy(local_1050,"\r\n+LEDATA=",0xb);
  local_1050[0xb] = '\0';
  local_1050[0xc] = '\0';
  local_1050[0xd] = '\0';
  local_1050[0xe] = '\0';
  local_1050[0xf] = '\0';
  iVar1 = snprintf(acStack_1028,0x1000,"%s%04X%04x",local_1050,param_3 + 2,param_1);
  if (param_3 != 0) {
    pbVar3 = param_2;
    do {
      pbVar2 = pbVar3 + 1;
      snprintf(acStack_1028 + iVar1,0x1000,"%02X",(uint)*pbVar3);
      iVar1 = iVar1 + 2;
      pbVar3 = pbVar2;
    } while (param_2 + param_3 != pbVar2);
  }
  acStack_1028[iVar1] = '\r';
  acStack_1028[iVar1 + 1] = '\n';
  HAL_Console_SendBytes(acStack_1028,iVar1 + 2U & 0xffff);
  bw_debug(0,"%s",acStack_1028);
  uStack_1030 = (undefined2)param_3;
  acStack_1028[iVar1 + 2U] = '\0';
  uStack_1040 = 0xf0000000f;
  uStack_1038 = (undefined2)param_1;
  uStack_1034 = 1;
  pbStack_102c = param_2;
  if ((mBTGattCbk == (int *)0x0) || (*mBTGattCbk == 0)) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_LE_DATA");
    return;
  }
  bw_debug("[IF]\t","CB: %s->%s:%s","mBTGattCbk","hGattCbk","EVENT_GATT_DATA_IND");
  (*(code *)*mBTGattCbk)(&DAT_000fc6d4,5,&uStack_1040);
  return;
}
