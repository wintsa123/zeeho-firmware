// 功能：异步发送写请求：递增 fuse_file 引用计数与写计数，绑定完成回调 fuse_aio_complete_req，获取请求引用后通过 background 路径发送，失败回调处理错误。
// 名称：fuse_async_req_send
// 地址：0xc04e3520
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_async_req_send(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_4);
  do {
    ExclusiveAccess(param_4);
    iVar2 = *param_4;
    bVar1 = (bool)hasExclusiveAccess(param_4);
  } while (!bVar1);
  *param_4 = iVar2 + 1;
  if ((iVar2 + 1 < 2) && (DAT_c08347a6 == '\0')) {
    DAT_c08347a6 = '\x01';
    warn_slowpath_null("include/linux/kref.h",0x2e);
  }
  param_4[4] = param_4[4] + param_3;
  param_4[2] = param_4[2] + 1;
  *(int **)(param_2 + 0x104) = param_4;
  *(undefined4 *)(param_2 + 0x110) = 0xc04e4a81;
  __fuse_get_request(param_2);
  fuse_request_send_background(param_1,param_2);
  return param_3;
}
