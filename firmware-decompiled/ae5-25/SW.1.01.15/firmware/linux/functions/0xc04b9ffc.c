// 功能：功能未能确认；可见对 __fdget、inotify_idr_find_locked 的调用。
// 名称：sys_inotify_rm_watch
// 地址：0xc04b9ffc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sys_inotify_rm_watch(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar1 = __fdget();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    return 0xfffffff7;
  }
  if (*(undefined **)(uVar3 + 0x14) == &DAT_c06d38ac) {
    uVar4 = *(undefined4 *)(uVar3 + 0x78);
    iVar2 = inotify_idr_find_locked(uVar4,param_2,&DAT_c06d38ac,&DAT_c06d38ac,param_4);
    if (iVar2 != 0) {
      uVar5 = 0;
      fsnotify_destroy_mark(iVar2,uVar4);
      fsnotify_put_mark(iVar2);
      goto LAB_c04ba030;
    }
  }
  uVar5 = 0xffffffea;
LAB_c04ba030:
  if ((int)(uVar1 << 0x1f) < 0) {
    fput(uVar3);
    return uVar5;
  }
  return uVar5;
}
