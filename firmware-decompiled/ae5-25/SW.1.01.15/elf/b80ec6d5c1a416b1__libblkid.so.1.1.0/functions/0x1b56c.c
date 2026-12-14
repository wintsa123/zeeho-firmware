// 功能：实现 blkid_new_probe_from_filename：初始化、分配或创建对象并建立所需关联；调用 open64、blkid_new_probe、blkid_probe_set_device、close、blkid_free_probe，根据条件分支处理，读写参数对象字段，返回处理结果。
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
