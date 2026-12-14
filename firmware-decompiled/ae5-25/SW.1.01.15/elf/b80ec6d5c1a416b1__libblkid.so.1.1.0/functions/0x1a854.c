// 功能：实现 blkid_probe_get_wholedisk_devno：查询、读取或获取所需数据；调用 blkid_probe_get_devno、blkid_devno_to_wholedisk，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：blkid_probe_get_wholedisk_devno
// 地址：0x1a854
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined8 blkid_probe_get_wholedisk_devno(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  int local_18;
  int iStack_14;

  local_18 = *(int *)(param_1 + 0x20);
  iStack_14 = *(int *)(param_1 + 0x24);
  if (local_18 != 0 || iStack_14 != 0) {
    return *(undefined8 *)(param_1 + 0x20);
  }
  lVar3 = blkid_probe_get_devno();
  uVar1 = 0;
  if (lVar3 != 0) {
    iVar2 = blkid_devno_to_wholedisk((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),0,0,&local_18);
    uVar1 = CONCAT44(iStack_14,local_18);
    if (iVar2 == 0) {
      *(int *)(param_1 + 0x20) = local_18;
      *(int *)(param_1 + 0x24) = iStack_14;
    }
    else {
      uVar1 = *(undefined8 *)(param_1 + 0x20);
    }
  }
  return uVar1;
}
