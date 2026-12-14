// 功能：实现 CsrBtSdSearchQueueHandler：查询、读取或获取所需数据；调用 CsrMessageQueuePop、__stack_chk_fail、CsrBtSdSearchReqCommonHandler、CsrPmemFree、CsrMessageQueuePush，使用字符串 "BtSdSearchQueueHandler close search"，并访问全局量 LAB_00192126，根据条件分支处理。
// 名称：CsrBtSdSearchQueueHandler
// 地址：0x1920ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchQueueHandler(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  short local_36;
  short *local_34;
  undefined4 local_30;
  int local_2c;

  uVar3 = 0;
  local_30 = 0;
  local_2c = __stack_chk_guard;
LAB_00192126:
  iVar2 = CsrMessageQueuePop(param_1 + 0xc,&local_36,&local_34);
  do {
    iVar1 = __stack_chk_guard;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xc) = local_30;
      if (local_2c != iVar1) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar3);
      }
      return;
    }
    if ((local_36 == 0x11e) && (*local_34 == 3)) {
      if (param_3 == 0) {
        CsrBtSdSearchReqCommonHandler(param_1,local_34);
        CsrPmemFree(local_34);
        goto LAB_00192126;
      }
      if ((ushort)local_34[1] == param_2) break;
    }
    CsrMessageQueuePush(&local_30);
    iVar2 = CsrMessageQueuePop(param_1 + 0xc,&local_36,&local_34);
  } while( true );
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtSdSearchQueueHandler close search");
  }
  uVar3 = 1;
  CsrBtSdSendCloseSearchInd(param_2,5,0xf);
  CsrPmemFree(local_34);
  goto LAB_00192126;
}
