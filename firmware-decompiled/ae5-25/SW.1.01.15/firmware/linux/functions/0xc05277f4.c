// 功能：sysfs 写坏块：sscanf 解析扇区号与长度（"%llu %d%c"），要求扇区数大于 0，调用 badblocks_set 记录坏块。
// 名称：badblocks_store
// 地址：0xc05277f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 badblocks_store(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  uchar uStack_1d;
  int iStack_1c;
  ulonglong uStack_18;

  iVar1 = sscanf(param_2,"%llu %d%c",&uStack_18,&iStack_1c,&uStack_1d);
  if (((iVar1 != 2) && ((iVar1 != 3 || (uStack_1d != '\n')))) || (iStack_1c < 1)) {
    return 0xffffffea;
  }
  iVar1 = badblocks_set(param_1);
  if (iVar1 != 0) {
    param_3 = 0xffffffe4;
  }
  return param_3;
}
