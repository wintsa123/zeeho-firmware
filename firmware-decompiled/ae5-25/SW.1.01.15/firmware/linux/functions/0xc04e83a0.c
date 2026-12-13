// 功能：功能未能确认；FUSE的读取路径（fuse_conn_congestion_threshold_read），调用 fuse_ctl_file_conn_get、fuse_conn_put、simple_read_from_buffer。
// 名称：fuse_conn_congestion_threshold_read
// 地址：0xc04e83a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_conn_congestion_threshold_read
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint param2;
  char acStack_38 [36];

  iVar1 = fuse_ctl_file_conn_get();
  if (iVar1 != 0) {
    param2 = *(uint *)(iVar1 + 0x80);
    fuse_conn_put();
    iVar1 = sprintf(acStack_38,"%u\n",param2);
    simple_read_from_buffer(param_2,param_3,param_4,acStack_38,iVar1);
  }
  return;
}
