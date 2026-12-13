// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：sysfs_show_current_clocksources
// 地址：0xc044bfa0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sysfs_show_current_clocksources(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  mutex_lock(&DAT_c08167b0);
  iVar1 = snprintf(param_3,0x1000,"%s\n",*(char **)(_DAT_c0840c94 + 0x30));
  mutex_unlock(&DAT_c08167b0);
  return iVar1;
}
