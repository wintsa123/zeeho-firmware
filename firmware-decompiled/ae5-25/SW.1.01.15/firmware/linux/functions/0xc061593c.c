// 功能：关闭 ADB gadget 设备：更新打开计数，持锁调用 android_disable，然后递减端口引用计数并返回 0。
// 名称：adb_release
// 地址：0xc061593c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 adb_release(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  printk(&DAT_c07790e4);
  _DAT_c084aa04 = _DAT_c084aa04 + 1;
  if (_DAT_c084aa04 != 1) {
    if (-1 < -0x7562 - _DAT_c084aa08) {
      _DAT_c084aa04 = 0;
    }
    _DAT_c084aa08 = 0xffff8ad0;
    if (4 < _DAT_c084aa04) goto LAB_c061599e;
  }
  _DAT_c084aa08 = 0xffff8ad0;
  printk(&DAT_c07790e4);
LAB_c061599e:
  iVar2 = _DAT_c084a83c;
  iVar4 = _DAT_c084a83c + 0x1c;
  mutex_lock(iVar4);
  uRam00000000 = 0;
  if (cRam00000001 != '\0') {
    android_disable(iVar2);
  }
  mutex_unlock(iVar4);
  piVar3 = (int *)(_DAT_c084a944 + 0x88);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  return 0;
}
