// 功能：读取 max_background 控制项：获取连接并把 fc+0x7c 的无符号值格式化后返回给读取缓冲。
// 名称：fuse_conn_max_background_read
// 地址：0xc04e8364
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_conn_max_background_read
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint param2;
  char acStack_38 [36];

  iVar1 = fuse_ctl_file_conn_get();
  if (iVar1 != 0) {
    param2 = *(uint *)(iVar1 + 0x7c);
    fuse_conn_put();
    iVar1 = sprintf(acStack_38,"%u\n",param2);
    simple_read_from_buffer(param_2,param_3,param_4,acStack_38,iVar1);
  }
  return;
}
