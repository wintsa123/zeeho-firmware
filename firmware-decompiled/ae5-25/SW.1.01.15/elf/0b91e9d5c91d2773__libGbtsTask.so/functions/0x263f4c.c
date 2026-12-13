// 功能：功能未能确认；可见对 CsrPmemAlloc、tbdaddr_copy 的调用。
// 名称：dm_acl_new
// 地址：0x263f4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_new(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  void *__s;
  undefined4 *puVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0xb4);
  puVar2 = memset(__s,0,0xb4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = p_acl_list;
    p_acl_list = puVar2;
    tbdaddr_copy(puVar2 + 2,param_1);
    *(undefined2 *)(puVar2 + 1) = 0xffff;
    *(undefined1 *)(puVar2 + 6) = 0;
    FUN_00263ed8(puVar2);
    *(undefined2 *)((int)puVar2 + 0x1a) = param_2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
