// 功能：通用版 GPIO 数量统计：通过 gpiod_find_lookup_table(dev) 查表（无表或首项为空返回 -ENOENT），按 0x14 字节步长遍历 lookup 表项，统计 con_id 与 con_id 参数匹配的条目（参数为 NULL 时匹配空项），到达表结束标记时若计数为 0 返回 -ENOENT，否则返回计数。
// 名称：gpiod_count
// 地址：0xc0546d38
// 组件：Linux
// 反编译器：Ghidra 12.2

int gpiod_count(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = gpiod_find_lookup_table();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) == 0)) {
    return -2;
  }
  iVar1 = iVar1 + 0xc;
  iVar3 = 0;
  do {
    if (param_2 == (char *)0x0) {
      if (*(int *)(iVar1 + 8) == 0) {
LAB_c0546d08:
        iVar3 = iVar3 + 1;
        goto LAB_c0546d0a;
      }
      iVar2 = *(int *)(iVar1 + 0x14);
    }
    else {
      if ((*(char **)(iVar1 + 8) != (char *)0x0) &&
         (iVar2 = strcmp(param_2,*(char **)(iVar1 + 8)), iVar2 == 0)) goto LAB_c0546d08;
LAB_c0546d0a:
      iVar2 = *(int *)(iVar1 + 0x14);
    }
    iVar1 = iVar1 + 0x14;
    if (iVar2 == 0) {
      if (iVar3 == 0) {
        iVar3 = -2;
      }
      return iVar3;
    }
  } while( true );
}
