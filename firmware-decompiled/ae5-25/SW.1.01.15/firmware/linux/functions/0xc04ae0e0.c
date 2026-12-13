// 功能：功能未能确认；可见对 __fdget、vfs_fsync_range 的调用。
// 名称：do_fsync
// 地址：0xc04ae0e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_fsync(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  ulonglong uVar3;

  uVar3 = __fdget();
  uVar2 = (uint)uVar3 & 0xfffffffc;
  if ((uVar3 & 0xfffffffc) == 0) {
    uVar1 = 0xfffffff7;
  }
  else {
    uVar1 = vfs_fsync_range(uVar2,(int)(uVar3 >> 0x20),0,0,0xffffffff,0x7fffffff,param_2);
    if ((int)((uint)uVar3 << 0x1f) < 0) {
      fput(uVar2);
      return uVar1;
    }
  }
  return uVar1;
}
