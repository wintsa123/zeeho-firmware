// 功能：实现 CsrBtHoghServiceIndSend：设置、写入或发送数据；调用 block、CsrPmemAlloc、CsrMemDup、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghServiceIndSend
// 地址：0x2e940c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002e9180) */

void CsrBtHoghServiceIndSend
               (undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
               undefined1 param_5,undefined1 param_6,undefined4 *param_7,undefined2 param_8,
               undefined4 param_9)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
  *puVar2 = 0x8007;
  *(undefined1 *)(puVar2 + 1) = param_2;
  *(undefined1 *)((int)puVar2 + 3) = param_3;
  puVar2[2] = param_4;
  *(undefined1 *)(puVar2 + 3) = param_5;
  *(undefined1 *)((int)puVar2 + 7) = param_6;
  uVar3 = *param_7;
  puVar2[6] = param_8;
  *(undefined4 *)(puVar2 + 4) = uVar3;
  uVar3 = CsrMemDup(param_9,param_8);
  *(undefined4 *)(puVar2 + 8) = uVar3;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x139,puVar2);
  return;
}
