// 功能：在 workdir 中查找临时名 dentry：原子递增全局计数器并格式化为 #十六进制，lookup_one_len 查找；若该名字已存在（正 inode）则打印告警、dput 并返回 -EIO，否则返回负 dentry。
// 名称：ovl_lookup_temp
// 地址：0xc04ea834
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ovl_lookup_temp(undefined4 param_1)

{
  bool bVar1;
  size_t sVar2;
  uint uVar3;
  char acStack_1c [20];

  HintPreloadData(0xc0845d58);
  do {
    ExclusiveAccess(0xc0845d58);
    uVar3 = _DAT_c0845d58 + 1;
    bVar1 = (bool)hasExclusiveAccess(0xc0845d58);
  } while (!bVar1);
  _DAT_c0845d58 = uVar3;
  snprintf(acStack_1c,0x14,"#%x",uVar3);
  sVar2 = strlen(acStack_1c);
  uVar3 = lookup_one_len(acStack_1c,param_1,sVar2);
  if ((uVar3 < 0xfffff001) && (*(int *)(uVar3 + 0x28) != 0)) {
    printk(&DAT_c075a428,acStack_1c);
    dput(uVar3);
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}
