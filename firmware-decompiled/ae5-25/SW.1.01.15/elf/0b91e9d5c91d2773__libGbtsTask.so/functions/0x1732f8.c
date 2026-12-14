// 功能：实现 AvrcpImagingGetImagePropertiesIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：AvrcpImagingGetImagePropertiesIndSend
// 地址：0x1732f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void AvrcpImagingGetImagePropertiesIndSend
               (int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
               undefined2 param_5)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  puVar2[3] = param_3;
  puVar2[2] = param_2;
  *(undefined4 *)(puVar2 + 6) = param_4;
  puVar2[4] = param_5;
  *puVar2 = 0x8000;
  *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(param_1 + 0x14);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x18),0x138,puVar2);
  return;
}
