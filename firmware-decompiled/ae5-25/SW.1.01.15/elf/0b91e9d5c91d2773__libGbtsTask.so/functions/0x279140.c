// 功能：实现 att_deinit：清理、释放相关资源或注销对象；调用 att_conn_rm、att_attr_remove、__stack_chk_fail、CsrPmemFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：att_deinit
// 地址：0x279140
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_deinit(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + 0xc);
  while (iVar2 != 0) {
    *(undefined2 *)(iVar2 + 0x10) = 0;
    att_conn_rm(iVar3,*(undefined2 *)(iVar2 + 4));
    iVar2 = *(int *)(iVar3 + 0xc);
  }
  att_attr_remove(iVar3,1,0xffff);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(iVar3);
  return;
}
