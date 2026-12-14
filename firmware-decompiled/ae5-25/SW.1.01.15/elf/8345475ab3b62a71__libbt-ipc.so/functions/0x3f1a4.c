// 功能：电话本条目指示：格式化 +PBDATA=<序号>|名称|号码[|标志] 输出到控制台，并把号码、名称、记录类型写入回调结构通知 mBTPhonebookCBK。
// 名称：AT_INDICATE_PHONEBOOK
// 地址：0x3f1a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_PHONEBOOK
               (int param_1,int param_2,void *param_3,size_t param_4,void *param_5,ushort param_6,
               ushort param_7,char param_8)

{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  size_t __n;
  undefined4 local_96c [2];
  undefined4 local_964 [2];
  undefined4 local_95c;
  undefined1 *puStack_958;
  undefined1 auStack_954 [128];
  undefined1 auStack_8d4 [128];
  undefined1 auStack_854 [36];
  undefined4 local_830;
  int local_82c;
  char acStack_828 [2052];

  uVar6 = (uint)param_7;
  __n = (size_t)param_6;
  iVar3 = get_fifo_instance();
  uVar4 = (**(code **)(iVar3 + 0x14))(2);
  if (uVar4 < 0x800) {
    iVar3 = get_fifo_instance();
    (**(code **)(iVar3 + 0xc))(2);
  }
  iVar3 = sprintf(acStack_828,"%s%u","\r\n+PBDATA=",param_1);
  uVar2 = (short)iVar3 + 1;
  acStack_828[iVar3] = '|';
  memcpy(acStack_828 + uVar2,param_3,param_4);
  uVar4 = param_4 + uVar2;
  uVar2 = (short)uVar4 + 1;
  acStack_828[uVar4 & 0xffff] = '|';
  memcpy(acStack_828 + uVar2,param_5,__n);
  uVar4 = uVar2 + __n & 0xffff;
  if (param_8 != '\0') {
    uVar5 = uVar4 + 1;
    acStack_828[uVar4] = '|';
    uVar4 = uVar4 + 2 & 0xffff;
    acStack_828[uVar5 & 0xffff] = '1';
  }
  pcVar1 = acStack_828 + uVar4;
  pcVar1[0] = '\r';
  pcVar1[1] = '\n';
  HAL_Console_SendBytes(acStack_828);
  acStack_828[uVar4 + 2 & 0xffff] = '\0';
  bw_debug("[AT]\t","%s",acStack_828);
  iVar3 = hfp_sink_get_connected_device(local_96c);
  if (iVar3 != 0) {
    if (0x7e < param_4) {
      param_4 = 0x7f;
    }
    local_964[0] = local_96c[0];
    memset(auStack_954,0,300);
    memcpy(auStack_954,param_3,param_4);
    memcpy(auStack_8d4,param_3,param_4);
    if (0x22 < __n) {
      __n = 0x23;
    }
    memcpy(auStack_854,param_5,__n);
    if (param_2 == 2) {
      local_830 = 1;
    }
    else if (param_2 == 6) {
      local_830 = 0;
    }
    else if (param_2 == 1) {
      local_830 = 2;
    }
    else {
      local_830 = 3;
    }
    local_95c = 1;
    local_82c = uVar6 + 1;
    puStack_958 = auStack_954;
    if ((mBTPhonebookCBK == (undefined4 *)0x0) ||
       (pcVar7 = (code *)*mBTPhonebookCBK, pcVar7 == (code *)0x0)) {
      bw_debug(0,"cb-null");
    }
    else if (param_1 == 2) {
      (*pcVar7)(local_964,0xf);
      bw_debug("[IF]\t","EVENT_PB_PHONEBOOK_DATA_UPDATE index %d number %s",uVar6,auStack_854);
    }
    else {
      (*pcVar7)(local_964,0);
      bw_debug("[IF]\t","EVENT_PB_RELOAD_PHONEBOOK_DATA_DIRECTLY_CONTINUE index %d number %s",uVar6,
               auStack_854);
    }
  }
  return;
}
