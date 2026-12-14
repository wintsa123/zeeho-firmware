// 功能：设置设备的 persist 标志以便断开后保留绑定；对 persist 设备本身的操作返回 -EINVAL。
// 名称：persist_store
// 地址：0xc05c69b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 persist_store(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iStack_14;

  if (*(char *)(param_1 + 0x13c) == '\t') {
    return 0xffffffff;
  }
  iVar1 = sscanf(param_3,"%d",&iStack_14);
  if (iVar1 == 1) {
    iVar1 = mutex_lock_interruptible(param_1 + 0x34);
    if (iVar1 < 0) {
      param_4 = 0xfffffffc;
    }
    else {
      *(byte *)(param_1 + 0x1e0) = *(byte *)(param_1 + 0x1e0) & 0xfd | (iStack_14 != 0) << 1;
      mutex_unlock(param_1 + 0x34);
    }
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
