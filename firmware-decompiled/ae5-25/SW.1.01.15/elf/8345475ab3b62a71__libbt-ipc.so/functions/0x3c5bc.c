// 功能：AT 响应输出与事件分发：按编号查表输出 AT 文本到控制台，并按编号触发蓝牙服务状态回调（开/关 0x102/0x103）及电话本大小、历史记录下载、电话本重载完成等电话本回调事件。
// 名称：AT_INDICATE
// 地址：0x3c5bc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void AT_INDICATE(uint param_1,char *param_2,int ***param_3,undefined4 param_4)

{
  int ***pppiVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  char *__s;
  uint __n;
  uint uVar5;
  undefined4 ****local_840;
  undefined2 uStack_83c;
  undefined4 ****local_838;
  undefined2 local_834;
  undefined2 uStack_832;
  undefined4 ****local_830;
  void *local_82c;
  undefined4 ****local_828;
  undefined4 local_824;
  undefined4 local_820;
  int ***local_8;
  undefined4 uStack_4;

  __s = *(char **)(&DAT_000d46a8 + param_1 * 4);
  local_8 = param_3;
  uStack_4 = param_4;
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    __n = sVar2 & 0xffff;
    memcpy(&local_828,__s,__n);
    uVar5 = __n;
    if (param_2 != (char *)0x0) {
      local_830 = &local_8;
      uVar3 = vsnprintf((char *)((int)&local_828 + __n),0x800 - __n,param_2,local_830);
      uVar5 = __n + (uVar3 & 0xffff);
      __n = __n + uVar3 & 0xffff;
    }
    HAL_Console_SendBytes(&local_828,__n);
    *(undefined1 *)((int)&local_828 + uVar5) = 0;
    bw_debug("[AT]\t","%s",&local_828);
  }
  if (param_1 != 0x3e) {
    if (param_1 < 0x3f) {
      if (param_1 == 6) {
        local_828 = &local_8;
        if (local_8 == (int ***)0x0) {
          return;
        }
        iVar4 = app_is_powered_on();
        if (iVar4 == 0) {
          if (mBTSrv_ServiceCBK != (code *)0x0) {
            bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_BT_TURNING_ON");
            (*mBTSrv_ServiceCBK)(0,0x102,0);
            return;
          }
        }
        else if (mBTSrv_ServiceCBK != (code *)0x0) {
          bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_BT_TURNING_OFF");
          (*mBTSrv_ServiceCBK)(0,0x103);
          return;
        }
        bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE");
        return;
      }
      if (param_1 != 0x3b) {
        return;
      }
      iVar4 = hfp_sink_get_connected_device(&local_830);
      if (iVar4 == 0) {
        return;
      }
      local_838 = &local_8;
      local_824 = CONCAT22(local_824._2_2_,(short)local_82c);
      local_828 = local_830;
      local_840 = (undefined4 ****)local_8;
      bw_debug(0,"STR_IND_PHONEBOOK_SIZE:phonebook_size %d");
      if ((mBTPhonebookCBK == (int *)0x0) || (*mBTPhonebookCBK == 0)) {
        bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE");
        return;
      }
      bw_debug("[IF]\t","CB: %s->%s:%s","mBTPhonebookCBK","bt_phonebook_cbk",
               "EVNET_PB_PHONEBOOK_SIZE");
      (*(code *)*mBTPhonebookCBK)(&local_828,10,&local_840);
      return;
    }
    if (param_1 != 0x3f) {
      return;
    }
    iVar4 = hfp_sink_get_connected_device(&local_838);
    if (iVar4 == 0) {
      return;
    }
    local_828 = (undefined4 ****)0x1;
    local_830 = local_838;
    local_82c = (void *)CONCAT22(local_82c._2_2_,(short)_local_834);
    local_840 = &local_8;
    local_824 = calllog_index;
    local_820 = BTPhoneHistoryRecord;
    if (local_8 == (int ***)0x0) {
      if (mBTPhonebookCBK == (int *)0x0) goto LAB_0003c86c;
      iVar4 = *mBTPhonebookCBK;
    }
    else {
      if (mBTPhonebookCBK == (int *)0x0) goto LAB_0003c86c;
      iVar4 = *mBTPhonebookCBK;
    }
    if (iVar4 != 0) {
      bw_debug("[IF]\t","CB: %s->%s:%s","mBTPhonebookCBK","bt_phonebook_cbk",
               "EVENT_PB_GET_HISTORY_DATA_FINISH");
      (*(code *)*mBTPhonebookCBK)(&local_830,5,&local_828);
      return;
    }
LAB_0003c86c:
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE");
    return;
  }
  iVar4 = hfp_sink_get_connected_device(&local_840);
  pppiVar1 = local_8;
  if (iVar4 == 0) {
    return;
  }
  local_838 = local_840;
  _local_834 = CONCAT22(uStack_832,uStack_83c);
  local_82c = memset(&local_828,0,300);
  local_830 = (undefined4 ****)0x0;
  if (pppiVar1 == (int ***)0x0) {
    if (mBTPhonebookCBK == (int *)0x0) goto LAB_0003c87e;
    iVar4 = *mBTPhonebookCBK;
  }
  else {
    if (mBTPhonebookCBK == (int *)0x0) goto LAB_0003c87e;
    iVar4 = *mBTPhonebookCBK;
  }
  if (iVar4 != 0) {
    bw_debug("[IF]\t","CB: %s->%s:%s","mBTPhonebookCBK","bt_phonebook_cbk",
             "EVENT_PB_RELOAD_PHONEBOOK_DATA_DIRECTLY_FINISH");
    (*(code *)*mBTPhonebookCBK)(&local_838,1,&local_830);
    return;
  }
LAB_0003c87e:
  bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE");
  return;
}
