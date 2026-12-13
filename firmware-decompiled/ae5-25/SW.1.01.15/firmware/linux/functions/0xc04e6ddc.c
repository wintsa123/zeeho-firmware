// 功能：功能未能确认；FUSE的初始化路径（fuse_conn_init），调用 __memzero、__init_rwsem、__init_waitqueue_head。
// 名称：fuse_conn_init
// 地址：0xc04e6ddc
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_conn_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  __memzero(param_1,600);
  __init_rwsem(param_1 + 0x90,"&fc->killsb",&DAT_c0845d3c);
  *param_1 = 1;
  param_1[1] = 1;
  __init_waitqueue_head(param_1 + 0x27,"&fc->blocked_waitq",&DAT_c0845d3c);
  __init_waitqueue_head(param_1 + 0x29,"&fc->reserved_req_waitq",&DAT_c0845d3c);
  __memzero(param_1 + 8,0x50);
  __init_waitqueue_head(param_1 + 9,"&fiq->waitq",&DAT_c0845d3c);
  param_1[0xe] = param_1 + 0xe;
  param_1[0x10] = param_1 + 0x10;
  param_1[0x23] = param_1 + 0x23;
  param_1[8] = 1;
  param_1[0x7e] = param_1 + 0x7e;
  param_1[0x11] = param_1 + 0x10;
  param_1[0x2b] = 1;
  param_1[0x18] = param_1 + 0x12;
  puVar1 = param_1 + 0x93;
  param_1[0xf] = param_1 + 0xe;
  param_1[0x1f] = 0xc;
  param_1[0x20] = 9;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x24] = param_1 + 0x23;
  param_1[0x93] = puVar1;
  param_1[0x8c] = 1;
  param_1[0x8d] = 0;
  param_1[0x7f] = param_1 + 0x7e;
  param_1[0x94] = puVar1;
  param_1[0x2e] = 0;
  param_1[0x1e] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  get_random_bytes(param_1 + 0x87,0x10,puVar1,param_4);
  return;
}
