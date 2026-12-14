// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4100f0c4、FUN_41010b3c、GL，使用字符串 "GL(dl_ns)[ns]._ns_loaded == NULL"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41001040
// 地址：0x41001040
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41001040(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x18);
  FUN_4100f0c4();
  iVar1 = iVar1 * 0x4c;
  if (*(int *)(_rtld_global + iVar1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("GL(dl_ns)[ns]._ns_loaded == NULL","rtld.c",0x380,"unload_audit_module",param_4);
  }
  if (*(int *)(_rtld_global + iVar1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("GL(dl_ns)[ns]._ns_nloaded == 0","rtld.c",0x381,"unload_audit_module",param_4);
  }
  _rtld_global._2060_4_ = param_2;
  return;
}
