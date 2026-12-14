// 功能：vfs_readv：校验 FMODE_READ 与 FMODE_CAN_READ 后调用 do_readv_writev(读方向)
// 名称：vfs_readv
// 地址：0xc04929ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
vfs_readv(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x20) << 0x1f < 0) {
    if (*(int *)(param_1 + 0x20) << 0xe < 0) {
      uVar1 = do_readv_writev(0,param_1,param_2,param_3,param_4,param_5);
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
