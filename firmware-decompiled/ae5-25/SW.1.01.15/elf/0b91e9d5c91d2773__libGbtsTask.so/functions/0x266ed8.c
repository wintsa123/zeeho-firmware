// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail、send_dm_sm_common，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00266ed8
// 地址：0x266ed8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00266ed8(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x14);
  puVar3 = memset(__s,0,0x14);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 9) = param_2;
  *puVar3 = 0x3d2;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_dm_sm_common(puVar3,param_1);
  return;
}
