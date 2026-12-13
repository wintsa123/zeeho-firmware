// 功能：功能未能确认；可见对 open64、blkid_new_probe 的调用。
// 名称：blkid_new_probe_from_filename
// 地址：0x1b56c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_new_probe_from_filename(char *param_1)

{
  int __fd;
  int iVar1;
  int iVar2;

  __fd = open64(param_1,0x80800);
  if (__fd < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = blkid_new_probe();
    if ((iVar2 == 0) || (iVar1 = blkid_probe_set_device(iVar2,__fd,0,0,0,0), iVar1 != 0)) {
      close(__fd);
      blkid_free_probe(iVar2);
      return 0;
    }
    *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) | 2;
  }
  return iVar2;
}
