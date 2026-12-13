// 功能：功能未能确认；可见对 cleancache_get_key 的调用。
// 名称：__cleancache_invalidate_inode
// 地址：0xc048d250
// 组件：Linux
// 反编译器：Ghidra 12.2

void __cleancache_invalidate_inode(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar2 = *(int *)(*(int *)(*param_1 + 0x1c) + 0x280);
  uStack_18 = 0;
  uStack_14 = 0;
  if ((DAT_c0800984 != 0) && (-1 < iVar2)) {
    iVar1 = cleancache_get_key(*param_1,&uStack_28);
    if (-1 < iVar1) {
      (**(code **)(DAT_c0800984 + 0x14))
                (iVar2,uStack_28,uStack_24,uStack_20,uStack_1c,uStack_18,uStack_14);
      return;
    }
  }
  return;
}
