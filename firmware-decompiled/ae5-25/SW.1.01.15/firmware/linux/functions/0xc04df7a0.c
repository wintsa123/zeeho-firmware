// 功能：功能未能确认；FUSE的归还路径（fuse_put_request），调用 __wake_up、fuse_drop_waiting、fuse_request_free。
// 名称：fuse_put_request
// 地址：0xc04df7a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_put_request(int param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar4 = (int *)(param_2 + 0x10);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar2 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar2);
  *piVar4 = iVar3 + -1;
  if (iVar3 + -1 != 0) {
    return;
  }
  if ((*(int *)(param_2 + 0x20) << 0x1d < 0) && (*(int *)(param_1 + 0x98) == 0)) {
    __wake_up(param_1 + 0x9c,3,1);
  }
  if (*(int *)(param_2 + 0x20) << 0x1c < 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    fuse_drop_waiting(param_1);
    iVar3 = *(int *)(param_2 + 0x114);
  }
  else {
    iVar3 = *(int *)(param_2 + 0x114);
  }
  if (iVar3 == 0) {
    fuse_request_free(param_2);
    return;
  }
  iVar5 = *(int *)(iVar3 + 0x78);
  fuse_request_init(param_2,*(undefined4 *)(param_2 + 0xe0),*(undefined4 *)(param_2 + 0xe4),
                    *(undefined4 *)(param_2 + 0xe8));
  if (*(int *)(iVar5 + 4) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04df834);
    (*pcVar1)();
  }
  *(int *)(iVar5 + 4) = param_2;
  __wake_up(param_1 + 0xa4,3,0);
  fput(iVar3);
  return;
}
