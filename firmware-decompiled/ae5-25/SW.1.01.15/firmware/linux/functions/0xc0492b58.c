// 功能：vfs_writev：校验 FMODE_WRITE 与 FMODE_CAN_WRITE 后调用 do_readv_writev(写方向)
// 名称：vfs_writev
// 地址：0xc0492b58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
vfs_writev(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x20) << 0x1e < 0) {
    if (*(int *)(param_1 + 0x20) << 0xd < 0) {
      uVar1 = do_readv_writev(1,param_1,param_2,param_3,param_4,param_5);
    }
    else {
      uVar1 = 0xffffffea;
    }
  }
  else {
    uVar1 = 0xfffffff7;
  }
  return uVar1;
}
