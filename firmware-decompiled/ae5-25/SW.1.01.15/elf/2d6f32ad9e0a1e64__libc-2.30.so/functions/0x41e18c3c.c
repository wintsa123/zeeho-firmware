// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socket、bind、getsockname、FUN_41d88d10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e18c3c
// 地址：0x41e18c3c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e18c3c(int *param_1)

{
  int iVar1;
  socklen_t local_20;
  sockaddr local_1c;

  iVar1 = socket(0x10,0x80003,0);
  *param_1 = iVar1;
  if (-1 < iVar1) {
    local_1c.sa_data[0] = '\0';
    local_1c.sa_data[1] = '\0';
    local_1c.sa_family = 0x10;
    local_1c.sa_data[2] = '\0';
    local_1c.sa_data[3] = '\0';
    local_1c.sa_data[4] = '\0';
    local_1c.sa_data[5] = '\0';
    local_1c.sa_data[6] = '\0';
    local_1c.sa_data[7] = '\0';
    local_1c.sa_data[8] = '\0';
    local_1c.sa_data[9] = '\0';
    iVar1 = bind(iVar1,&local_1c,0xc);
    if (-1 < iVar1) {
      local_20 = 0xc;
      iVar1 = getsockname(*param_1,&local_1c,&local_20);
      if (-1 < iVar1) {
        param_1[1] = local_1c.sa_data._2_4_;
        return 0;
      }
    }
    FUN_41d88d10(*param_1);
  }
  return 0xffffffff;
}
