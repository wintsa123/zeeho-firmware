// 功能：实现 CsrBtAvrcpDataInsertControlHeader：设置、写入或发送数据；调用 CsrBtAvrcpDataInsertAvctpHeader、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpDataInsertControlHeader
// 地址：0x16c5b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpDataInsertControlHeader
               (int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,char param_5,
               char param_6,undefined1 param_7,undefined1 param_8,undefined2 param_9)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrBtAvrcpDataInsertAvctpHeader();
  *(undefined1 *)(param_1 + 3) = param_4;
  iVar2 = __stack_chk_guard;
  *(char *)(param_1 + 4) = param_6 + param_5 * '\b';
  *(undefined1 *)(param_1 + 5) = param_7;
  *(undefined1 *)(param_1 + 9) = param_8;
  *(char *)(param_1 + 0xc) = (char)param_9;
  *(char *)(param_1 + 0xb) = (char)((ushort)param_9 >> 8);
  *(undefined1 *)(param_1 + 8) = 0x58;
  *(undefined1 *)(param_1 + 7) = 0x19;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
