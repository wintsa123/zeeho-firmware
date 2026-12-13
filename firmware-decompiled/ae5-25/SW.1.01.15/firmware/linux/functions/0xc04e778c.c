// 功能：功能未能确认；FUSE的归还路径（fuse_conn_put），调用 fuse_request_free。
// 名称：fuse_conn_put
// 地址：0xc04e778c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_conn_put(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  if (param_1[0x8b] != 0) {
    fuse_request_free();
  }
                    /* WARNING: Could not recover jumptable at 0xc04e77bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[0x8e])(param_1);
  return;
}
