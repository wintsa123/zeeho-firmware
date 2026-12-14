// 功能：实现 rtkbt_heartbeat_cmpl_cback：处理相关业务逻辑；调用 bw_debug、pthread_mutex_lock、pthread_mutex_unlock、usleep、snprintf，使用字符串 "rtkbt_heartbeat_cmpl_cback: Current SeqNum = …"，并访问全局量 DAT_00049334，根据条件分支处理。
// 名称：rtkbt_heartbeat_cmpl_cback
// 地址：0x275ac
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtkbt_heartbeat_cmpl_cback(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint param3;
  uint param4;
  undefined4 local_7c;
  char acStack_78 [96];

  if (DAT_00049334 != '\0') {
    if (param_1 == 0) {
      bw_debug(stdout,
               "rtkbt_heartbeat_cmpl_cback: Current SeqNum = %d,should SeqNum=%d, status = %d",0,
               DAT_00041cf4,0);
      uVar3 = (uint)DAT_00041cf4;
      param3 = 0;
      param4 = 0;
      if (uVar3 == 0) {
        DAT_00041cf4 = 1;
        goto LAB_000276a8;
      }
    }
    else {
      uVar1 = *(ushort *)(param_1 + 6);
      param4 = (uint)uVar1;
      param3 = (uint)*(byte *)(param_1 + 5);
      bw_debug(stdout,
               "rtkbt_heartbeat_cmpl_cback: Current SeqNum = %d,should SeqNum=%d, status = %d",
               param4,DAT_00041cf4,param3);
      uVar3 = (uint)DAT_00041cf4;
      if (((param3 == 0) && (uVar3 <= param4)) && (param4 <= heartbeatCmdCount)) {
        if (param4 == 1) {
          heartbeatCmdCount = 1;
          DAT_00041cf4 = 2;
        }
        else {
          DAT_00041cf4 = uVar1 + 1;
        }
LAB_000276a8:
        pthread_mutex_lock((pthread_mutex_t *)&DAT_00049338);
        DAT_00049350 = 0;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049338);
        return;
      }
    }
    bw_debug(stdout,"rtkbt_heartbeat_cmpl_cback: Current SeqNum = %d,should SeqNum=%d, status = %d",
             param4,uVar3,param3);
    bw_debug(stdout,"heartbeat event missing:  restart bluedroid stack\n");
    usleep(1000);
    if (DAT_00049334 != '\0') {
      local_7c = CONCAT22(local_7c._2_2_,0x5704);
      local_7c = CONCAT13(1,(undefined3)local_7c);
      iVar2 = snprintf(acStack_78,0x60,"host stack: heartbeat hw error: %d:%d:%d:%d \n",param3,
                       param4,(uint)DAT_00041cf4,DAT_00049350);
      local_7c._0_3_ = CONCAT12((char)iVar2 + '\x02',(undefined2)local_7c);
      userial_recv_rawdata_hook(&local_7c,iVar2 + 5);
      local_7c = 0xfc011004;
      userial_recv_rawdata_hook(&local_7c,4);
    }
  }
  return;
}
