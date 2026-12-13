// 功能：功能未能确认；可见对 drop_nlink、__mark_inode_dirty 的调用。
// 名称：d_tmpfile
// 地址：0xc04a1150
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_tmpfile(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;

  drop_nlink(param_2);
  __mark_inode_dirty(param_2,7);
  if ((((*(char **)(param_1 + 0x20) != (char *)(param_1 + 0x2c)) || (*(int *)(param_1 + 0x84) != 0))
      || (*(int *)(param_1 + 0xc) != 0)) || (param_1 == *(int *)(param_1 + 0x10))) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04a1178);
    (*pcVar1)();
  }
  iVar2 = sprintf(*(char **)(param_1 + 0x20),"#%llu",(ulonglong)*(uint *)(param_2 + 0x24));
  *(int *)(param_1 + 0x1c) = iVar2;
  d_instantiate(param_1,param_2);
  return;
}
