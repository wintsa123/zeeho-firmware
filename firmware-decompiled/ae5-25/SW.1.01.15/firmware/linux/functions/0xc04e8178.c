// 功能：读取连接的等待请求数：首次读时由控制文件取得连接并把 fc+0xb8 计数写入文件私有数据，之后格式化为十进制字符串通过 simple_read_from_buffer 返回。
// 名称：fuse_conn_waiting_read
// 地址：0xc04e8178
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_conn_waiting_read(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  char acStack_40 [32];

  if (*param_4 == 0 && param_4[1] == 0) {
    iVar1 = fuse_ctl_file_conn_get();
    if (iVar1 == 0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar1 + 0xb8);
    fuse_conn_put();
  }
  iVar1 = sprintf(acStack_40,"%ld\n",*(long *)(param_1 + 0x78));
  simple_read_from_buffer(param_2,param_3,param_4,acStack_40,iVar1);
  return;
}
