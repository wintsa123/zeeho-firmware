// 功能：功能未能确认；可见对 nval_find、yaffs_do_endian_s32 的调用。
// 名称：nval_del
// 地址：0xc04f74f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nval_del(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_24 [2];

  iVar2 = nval_find();
  if (iVar2 < param_3 && -1 < iVar2) {
    aiStack_24[0] = *(int *)(param_2 + iVar2);
    yaffs_do_endian_s32(param_1,aiStack_24);
    iVar1 = aiStack_24[0];
    param_3 = param_3 - aiStack_24[0];
    mmiocpy((void *)(param_2 + iVar2),(void *)(iVar2 + aiStack_24[0] + param_2),param_3 - iVar2);
    uVar3 = 0;
    if (iVar1 != 0) {
      __memzero(param_2 + param_3,iVar1);
      return 0;
    }
  }
  else {
    uVar3 = 0xffffffc3;
  }
  return uVar3;
}
