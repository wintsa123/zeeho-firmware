// 功能：实现 CsrBtAvrcpDataInsertBrowsingHeader：设置、写入或发送数据；调用 CsrBtAvrcpDataInsertAvctpHeader、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpDataInsertBrowsingHeader
// 地址：0x16c628
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpDataInsertBrowsingHeader
               (int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
               undefined2 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrBtAvrcpDataInsertAvctpHeader();
  *(undefined1 *)(param_1 + 3) = param_4;
  iVar2 = __stack_chk_guard;
  *(char *)(param_1 + 5) = (char)param_5;
  *(char *)(param_1 + 4) = (char)((ushort)param_5 >> 8);
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
