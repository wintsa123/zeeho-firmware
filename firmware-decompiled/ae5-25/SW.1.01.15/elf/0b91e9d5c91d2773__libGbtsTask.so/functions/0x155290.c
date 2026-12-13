// 功能：功能未能确认；可见对 CsrUtf82Ucs2ByteString、CsrPmemFree 的调用。
// 名称：CsrBtMapcSetFolderReqHandler
// 地址：0x155290
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcSetFolderReqHandler(int param_1,int param_2)

{
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  int local_1c;

  local_20 = 0xb;
  local_1c = __stack_chk_guard;
  local_1f = 0;
  local_1e = 0;
  local_24 = CsrUtf82Ucs2ByteString(*(undefined4 *)(param_2 + 4));
  CsrPmemFree(*(undefined4 *)(param_2 + 4));
  ObexUtilSetPathRequestEx
            (*(undefined4 *)(param_1 + 0x28),2,&local_20,&local_24,0,0,0,&DAT_00153b3d);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
