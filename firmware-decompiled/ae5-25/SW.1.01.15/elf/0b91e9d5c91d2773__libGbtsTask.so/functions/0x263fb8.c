// 功能：实现 dm_acl_cleanup：清理、释放相关资源或注销对象；调用 timer_cancel、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_00264002，根据条件分支处理，包含循环遍历。
// 名称：dm_acl_cleanup
// 地址：0x263fb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_cleanup(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = &p_acl_list;
  while (puVar3 = puVar2, puVar2 = (undefined4 *)*puVar3, puVar2 != (undefined4 *)0x0) {
    while (*(char *)(puVar2 + 6) == '\x05') {
      timer_cancel(puVar2 + 10);
      *puVar3 = *puVar2;
      if (puVar2[0xd] != 0) {
        CsrPmemFree();
      }
      if (puVar2[0xe] != 0) {
        CsrPmemFree();
      }
      CsrPmemFree(puVar2);
      puVar2 = (undefined4 *)*puVar3;
      if (puVar2 == (undefined4 *)0x0) goto LAB_00264002;
    }
  }
LAB_00264002:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
