// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dl_iterate_phdr、FUN_000e2d94、FUN_000e6f10、FUN_000ed68c，使用字符串 "libclang_rt.asan"，并访问全局量 DAT_0015aeab，根据条件分支处理。
// 名称：FUN_000d0d7c
// 地址：0xd0d7c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d0d7c(void)

{
  int iVar1;
  int iVar2;
  int local_c;

  if (DAT_0015aeab == '\0') {
    return;
  }
  local_c = 0;
  dl_iterate_phdr(&LAB_000d0bbc_1,&local_c);
  iVar2 = local_c;
  if (((local_c != 0) && (iVar1 = FUN_000e2d94(local_c,"libclang_rt.asan"), iVar1 == 0)) &&
     (iVar2 = FUN_000e2d94(iVar2,"libasan.so"), iVar2 == 0)) {
    FUN_000e6f10(
                "ASan runtime does not come first in initial library list; you should either link runtime to your application or manually preload it with LD_PRELOAD.\n"
                );
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  return;
}
