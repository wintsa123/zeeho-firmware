// 功能：VFAT 查找已有短名目录项：fat_scan 扫描指定短名并返回槽位信息。
// 名称：vfat_find_form
// 地址：0xc04dc34c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfat_find_form(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [24];
  int iStack_10;

  iVar1 = fat_scan(param_1,param_2,auStack_28);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (iStack_10 != 0) {
      __brelse();
    }
  }
  else {
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
