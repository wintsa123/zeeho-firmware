// 功能：定位 ".." 目录项：读取目录首项并 strncmp 匹配 ".."，返回其目录项信息。
// 名称：fat_get_dotdot_entry
// 地址：0xc04d68b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fat_get_dotdot_entry(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  *param_3 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  do {
    iVar1 = fat_get_short_entry(param_1,&uStack_20,param_2,param_3);
    if (iVar1 < 0) {
      return 0xfffffffe;
    }
    iVar1 = strncmp((char *)*param_3,"..         ",0xb);
  } while (iVar1 != 0);
  return 0;
}
