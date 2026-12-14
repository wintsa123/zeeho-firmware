// 功能：实现 blkid_known_fstype：处理相关业务逻辑；调用 strcmp，操作全局量 PTR_DAT_0004f468、PTR_DAT_0004f560，根据条件分支处理，包含循环遍历。
// 名称：blkid_known_fstype
// 地址：0x2600c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_known_fstype(char *param_1)

{
  int iVar1;
  undefined **ppuVar2;

  ppuVar2 = &PTR_DAT_0004f468;
  do {
    ppuVar2 = ppuVar2 + 1;
    iVar1 = strcmp(*(char **)*ppuVar2,param_1);
    if (iVar1 == 0) {
      return 1;
    }
  } while (ppuVar2 != &PTR_DAT_0004f560);
  return 0;
}
