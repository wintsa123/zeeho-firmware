// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：blkid_known_pttype
// 地址：0x1fe3c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_known_pttype(char *param_1)

{
  int iVar1;
  undefined **ppuVar2;

  if (param_1 != (char *)0x0) {
    ppuVar2 = (undefined **)&DAT_0004f434;
    do {
      ppuVar2 = ppuVar2 + 1;
      iVar1 = strcmp(*(char **)*ppuVar2,param_1);
      if (iVar1 == 0) {
        return 1;
      }
    } while (ppuVar2 != &PTR_DAT_0004f468);
  }
  return 0;
}
