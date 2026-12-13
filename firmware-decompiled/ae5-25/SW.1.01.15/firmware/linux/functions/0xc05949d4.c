// 功能：功能未能确认；可见对 mutex_lock、zram_add 的调用。
// 名称：hot_add_show
// 地址：0xc05949d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int hot_add_show(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  mutex_lock(&DAT_c0821fd4);
  iVar1 = zram_add();
  mutex_unlock(&DAT_c0821fd4);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = scnprintf(param_3,0x1000,&DAT_c0754b44,iVar1);
  return iVar1;
}
