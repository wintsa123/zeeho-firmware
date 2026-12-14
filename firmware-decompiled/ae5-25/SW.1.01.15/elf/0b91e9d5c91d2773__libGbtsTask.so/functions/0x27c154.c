// 功能：实现 att_read_multi_cfm：查询、读取或获取所需数据；调用 block、CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：att_read_multi_cfm
// 地址：0x27c154
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00279316) */

void att_read_multi_cfm(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                       undefined4 param_5)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x10);
  puVar3 = memset(__s,0,0x10);
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_2;
  puVar3[1] = param_1;
  puVar3[3] = param_3;
  puVar3[4] = param_4;
  *(undefined4 *)(puVar3 + 6) = param_5;
  *puVar3 = 0x990;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut();
  return;
}
