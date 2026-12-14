// 功能：实现 CsrBtHoghDeviceInfoIndSend：设置、写入或发送数据；调用 block、CsrPmemAlloc、tbdaddr_copy、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghDeviceInfoIndSend
// 地址：0x2e9388
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002e9180) */

void CsrBtHoghDeviceInfoIndSend
               (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x20);
  *puVar2 = 0x8006;
  *(undefined1 *)(puVar2 + 1) = param_2;
  tbdaddr_copy(puVar2 + 2,param_3);
  bVar3 = iVar1 != __stack_chk_guard;
  *(undefined4 *)(puVar2 + 8) = param_4;
  *(undefined4 *)(puVar2 + 10) = param_5;
  *(undefined4 *)(puVar2 + 0xc) = param_6;
  *(undefined1 *)(puVar2 + 0xe) = param_7;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x139,puVar2);
  return;
}
