// 功能：FUSE AIO 请求完成处理：释放异步 IO 锁定的用户页，根据实际写长度/读长度与错误码计算返回结果并交由 fuse_aio_complete 汇总。
// 名称：fuse_aio_complete_req
// 地址：0xc04e4a80
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_aio_complete_req(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x104);
  fuse_release_user_pages(param_2,*(byte *)(iVar2 + 0x20) ^ 1);
  if (*(char *)(iVar2 + 0x20) == '\0') {
    iVar1 = *(int *)(param_2 + 0x88);
    if (*(int *)(param_2 + 0xb0) == iVar1) goto LAB_c04e4ac8;
  }
  else {
    iVar1 = *(int *)(param_2 + 200);
    if (*(int *)(param_2 + 0xb0) == iVar1) {
LAB_c04e4ac8:
      fuse_aio_complete(iVar2,*(undefined4 *)(param_2 + 0x74),0xffffffff,param_4);
      return;
    }
  }
  fuse_aio_complete(iVar2,*(undefined4 *)(param_2 + 0x74),
                    (*(int *)(param_2 + 0xa8) + iVar1) - *(int *)(iVar2 + 0x18),param_4);
  return;
}
