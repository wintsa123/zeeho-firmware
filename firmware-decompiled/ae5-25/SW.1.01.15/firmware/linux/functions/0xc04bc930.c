// 功能：增加 eventfd 上下文引用：原子递增 ctx->kref（偏移 0），若递增后计数小于 2 则 warn_slowpath_null("include/linux/kref.h",0x2e) 报告引用计数异常，返回 ctx
// 名称：eventfd_ctx_get
// 地址：0xc04bc930
// 组件：Linux
// 反编译器：Ghidra 12.2

int * eventfd_ctx_get(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + 1;
  if ((iVar2 + 1 < 2) && (DAT_c0834793 == '\0')) {
    DAT_c0834793 = '\x01';
    warn_slowpath_null("include/linux/kref.h",0x2e);
  }
  return param_1;
}
