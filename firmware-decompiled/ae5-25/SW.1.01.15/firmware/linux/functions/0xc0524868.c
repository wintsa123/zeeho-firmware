// 功能：功能未能确认；可见对 disk_get_part、bdget 的调用。
// 名称：bdget_disk
// 地址：0xc0524868
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bdget_disk(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = disk_get_part();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = bdget(*(undefined4 *)(iVar1 + 0x128));
    put_device(iVar1 + 0x28);
  }
  return uVar2;
}
