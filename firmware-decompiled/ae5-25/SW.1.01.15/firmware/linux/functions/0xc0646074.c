// 功能：创建 netlink socket 核心结构：sk_alloc 分配 sock、sock_init_data 初始化，按需初始化 cb_mutex 与 wait 队列，记录协议号并设置 sk_destruct 回调。
// 名称：__netlink_create
// 地址：0xc0646074
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__netlink_create(undefined4 param_1,int param_2,int param_3,undefined1 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  *(undefined **)(param_2 + 0x18) = &DAT_c06f8f64;
  iVar1 = sk_alloc(param_1,0x10,0x24000c0,&DAT_c082f930,param_5);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    sock_init_data(param_2,iVar1);
    if (param_3 == 0) {
      *(int *)(iVar1 + 0x23c) = iVar1 + 0x240;
      __mutex_init(iVar1 + 0x240,"nlk->cb_mutex",0xc084c484);
    }
    else {
      *(int *)(iVar1 + 0x23c) = param_3;
    }
    __init_waitqueue_head(iVar1 + 0x1ec,"&nlk->wait",0xc084c484);
    uVar2 = 0;
    *(undefined1 *)(iVar1 + 0xe1) = param_4;
    *(undefined4 *)(iVar1 + 0x1b8) = 0xc06460fd;
  }
  return uVar2;
}
