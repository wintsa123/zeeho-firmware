// 功能：功能未能确认；可见对 yaffs_unlink_worker 的调用。
// 名称：yaffs_unlink_obj
// 地址：0xc04f4acc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_unlink_obj(byte *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (byte *)0x0) || (-1 < (int)((uint)*param_1 << 0x1a))) {
    return 0;
  }
  uVar1 = yaffs_unlink_worker();
  return uVar1;
}
