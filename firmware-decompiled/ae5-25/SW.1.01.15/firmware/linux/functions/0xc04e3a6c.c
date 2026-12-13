// 功能：功能未能确认；FUSE的归还路径（fuse_file_put），调用 fuse_put_request、fuse_request_send_background、fuse_request_send。
// 名称：fuse_file_put
// 地址：0xc04e3a6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_file_put(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  piVar3 = param_1 + 8;
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  iVar2 = param_1[1];
  uVar4 = *(uint *)(iVar2 + 0x20);
  if ((*(byte *)(*param_1 + 0xb1) & 2) != 0) {
    *(uint *)(iVar2 + 0x20) = uVar4 & 0xfffffffb;
    iput(*(undefined4 *)(iVar2 + 0xb8));
    fuse_put_request(*param_1,iVar2);
    kfree(param_1);
    return;
  }
  if (param_2 == 0) {
    *(uint *)(iVar2 + 0x20) = uVar4 | 4;
    *(undefined4 *)(iVar2 + 0x110) = 0xc04e34c1;
    fuse_request_send_background(*param_1,iVar2);
    kfree(param_1);
    return;
  }
  *(uint *)(iVar2 + 0x20) = uVar4 & 0xfffffffb | 2;
  fuse_request_send(*param_1,iVar2);
  iput(*(undefined4 *)(iVar2 + 0xb8));
  fuse_put_request(*param_1,iVar2);
  kfree(param_1);
  return;
}
