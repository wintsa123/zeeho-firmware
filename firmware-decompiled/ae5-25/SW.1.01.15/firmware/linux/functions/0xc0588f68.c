// 功能：向 devtmpfsd 提交创建设备节点请求：取 devnode 名称与 mode，构造请求挂入队列、唤醒线程并等待完成。
// 名称：devtmpfs_create_node
// 地址：0xc0588f68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 devtmpfs_create_node(int param_1)

{
  undefined4 uStack_3c;
  undefined4 ***pppuStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  int iStack_24;
  ushort auStack_20 [2];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;

  uStack_3c = 0;
  if (_DAT_c08497f8 == 0) {
    return 0;
  }
  auStack_20[0] = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  iStack_24 = device_get_devnode(param_1,auStack_20,&uStack_1c,&uStack_18,&uStack_3c);
  if (iStack_24 == 0) {
    uStack_28 = 0xfffffff4;
  }
  else {
    if (auStack_20[0] == 0) {
      auStack_20[0] = 0x180;
    }
    if (*(undefined **)(param_1 + 0x120) == &DAT_c081c8b4) {
      auStack_20[0] = auStack_20[0] | 0x6000;
    }
    else {
      auStack_20[0] = auStack_20[0] | 0x2000;
    }
    uStack_34 = 0;
    iStack_14 = param_1;
    __init_waitqueue_head(auStack_30,"&x->wait",&DAT_c0849800);
    pppuStack_38 = _DAT_c08497fc;
    _DAT_c08497fc = &pppuStack_38;
    wake_up_process(_DAT_c08497f8);
    wait_for_completion(&uStack_34);
    kfree(uStack_3c);
  }
  return uStack_28;
}
