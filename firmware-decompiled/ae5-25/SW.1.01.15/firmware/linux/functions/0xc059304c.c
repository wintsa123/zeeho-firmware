// 功能：hot_remove sysfs：解析设备编号，从 zram idr 查找并在 zram_remove 成功后移除编号。
// 名称：hot_remove_store
// 地址：0xc059304c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hot_remove_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint auStack_14 [2];

  iVar1 = kstrtoint(param_3,10,auStack_14);
  if (iVar1 == 0) {
    if ((int)auStack_14[0] < 0) {
      iVar1 = -0x16;
    }
    else {
      mutex_lock(&DAT_c0821fd4);
      if ((_DAT_c0849854 == (uint *)0x0) || ((auStack_14[0] & 0xffffff00) != *_DAT_c0849854)) {
        uVar2 = idr_find_slowpath(&DAT_c0849854);
      }
      else {
        uVar2 = _DAT_c0849854[(auStack_14[0] & 0xff) + 2];
      }
      if (uVar2 == 0) {
        mutex_unlock(&DAT_c0821fd4);
        return -0x13;
      }
      iVar1 = zram_remove();
      if (iVar1 == 0) {
        idr_remove(&DAT_c0849854,auStack_14[0]);
        mutex_unlock(&DAT_c0821fd4);
        return param_4;
      }
      mutex_unlock(&DAT_c0821fd4);
    }
  }
  return iVar1;
}
