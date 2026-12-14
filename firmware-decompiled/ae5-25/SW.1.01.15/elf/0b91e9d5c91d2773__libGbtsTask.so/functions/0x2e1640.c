// 功能：实现 CsrBtGattFindInclServicesIndSend：查询、读取或获取所需数据；调用 CsrPmemAlloc、memset、memcpy、__stack_chk_fail、CsrBtGattMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattFindInclServicesIndSend
// 地址：0x2e1640
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattFindInclServicesIndSend
               (int param_1,undefined2 param_2,char param_3,undefined2 *param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar3 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(0x24);
  uVar1 = *(ushort *)(param_1 + 10);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  *(undefined1 *)(param_1 + 0x14) = 3;
  *puVar4 = 0x8017;
  *(undefined4 *)(puVar4 + 2) = uVar5;
  puVar4[6] = param_2;
  *(uint *)(puVar4 + 4) = (uint)uVar1 << 0x10;
  puVar4[7] = *param_4;
  uVar2 = param_4[1];
  *(byte *)(puVar4 + 9) = param_3 - 4U;
  puVar4[8] = uVar2;
  memset((void *)((int)puVar4 + 0x13),0,0x10);
  memcpy((void *)((int)puVar4 + 0x13),param_4 + 2,(uint)(byte)(param_3 - 4U));
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(*(undefined2 *)(param_1 + 0xc),puVar4);
  return;
}
