// 功能：实现 BcmWriteHighAclPriorityConnection：设置、写入或发送数据；调用 CsrPmemAlloc、CsrPmemFree、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "High"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：BcmWriteHighAclPriorityConnection
// 地址：0x25d830
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void BcmWriteHighAclPriorityConnection(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined8 uVar7;

  puVar5 = __stack_chk_guard;
  uVar7 = CsrPmemAlloc(6);
  puVar3 = (undefined1 *)((ulonglong)uVar7 >> 0x20);
  puVar2 = (undefined1 *)uVar7;
  if (param_1 == 0xffff) {
    if (puVar5 == __stack_chk_guard) {
      CsrPmemFree();
      return;
    }
  }
  else {
    puVar2[3] = (char)param_1;
    puVar2[5] = -(param_2 != 0);
    puVar2[4] = (char)((uint)param_1 >> 8);
    *puVar2 = 0x57;
    puVar2[1] = 0xfc;
    puVar2[2] = 3;
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      if (param_2 != 0) {
        pcVar4 = "High";
      }
      else {
        pcVar4 = "Normal";
      }
      __android_log_print(4,&DAT_002fd634,"%s handle:0x%04x priorityOrNormal:%s\n",
                          "BcmWriteHighAclPriorityConnection",param_1,pcVar4);
    }
    puVar2 = (undefined1 *)CsrHciCommandReq_struct(6,puVar2);
    bVar6 = puVar5 == __stack_chk_guard;
    puVar3 = puVar5;
    puVar5 = puVar2;
    if (bVar6) {
      CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar2,puVar3,puVar5);
}
