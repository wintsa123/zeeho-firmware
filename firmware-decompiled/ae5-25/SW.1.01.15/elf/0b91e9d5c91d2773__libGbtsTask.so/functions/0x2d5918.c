// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、CsrBtGattNewReqHandler、__stack_chk_fail，操作全局量 DAT_002d6129，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002d5918
// 地址：0x2d5918
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d5918(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar2 = 0x103;
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  uVar5 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(puVar2 + 4) = uVar3;
  *(undefined4 *)(puVar2 + 6) = uVar5;
  puVar4 = (undefined *)(*(ushort *)(param_2 + 0x18) & 0x18);
  if ((*(ushort *)(param_2 + 0x18) & 0x18) != 0) {
    puVar4 = &DAT_002d6129;
  }
  CsrBtGattNewReqHandler(param_1,puVar2,*(undefined4 *)(param_2 + 0x20),*param_1,0x2d6961,0,puVar4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
