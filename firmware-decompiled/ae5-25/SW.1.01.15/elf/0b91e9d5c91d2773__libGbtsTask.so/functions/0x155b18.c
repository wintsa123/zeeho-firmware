// 功能：实现 CsrBtMapcUpdateInboxReqHandler：设置、写入或发送数据；调用 ObexUtilPutRequestEx、__stack_chk_fail，使用字符串 "x-bt/MAP-messageUpdate"，并访问全局量 DAT_00153429，根据条件分支处理。
// 名称：CsrBtMapcUpdateInboxReqHandler
// 地址：0x155b18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcUpdateInboxReqHandler(int param_1)

{
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_23 = 0;
  local_22 = 0;
  local_21 = 0;
  local_20 = 0;
  local_1f = 0;
  local_24 = 0xd;
  ObexUtilPutRequestEx
            (*(undefined4 *)(param_1 + 0x28),&local_24,0,"x-bt/MAP-messageUpdate",0,0,0,0,0,0,
             &DAT_00153429,&DAT_00153d59);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
