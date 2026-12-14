// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、tbdaddr_copy_to_bd_addr、__stack_chk_fail、send_dm_sm_common，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00266d90
// 地址：0x266d90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00266d90(undefined4 param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined1 *)(puVar2 + 6) = param_2;
  puVar2[7] = (short)param_3;
  *(bool *)((int)puVar2 + 0xd) = param_3 != 0;
  *puVar2 = 0x3c9;
  tbdaddr_copy_to_bd_addr(puVar2 + 2,param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_dm_sm_common(puVar2,0);
  return;
}
