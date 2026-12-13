// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：blkid_dev_has_tag
// 地址：0x1d1cc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

bool blkid_dev_has_tag(undefined4 param_1,undefined4 param_2,char *param_3)

{
  bool bVar1;
  int iVar2;

  iVar2 = FUN_0001d1a0();
  if (param_3 == (char *)0x0) {
    return iVar2 != 0;
  }
  bVar1 = false;
  if (iVar2 != 0) {
    iVar2 = strcmp(*(char **)(iVar2 + 0x14),param_3);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
