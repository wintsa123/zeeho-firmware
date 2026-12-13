// 功能：功能未能确认；FUSE的获取属性路径（fuse_getattr），调用 fuse_allow_current_process_part_0、fuse_update_attributes。
// 名称：fuse_getattr
// 地址：0xc04e2814
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_getattr(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x28);
  if (((int)((uint)*(byte *)(*(int *)(*(int *)(iVar3 + 0x1c) + 600) + 0xb4) << 0x1c) < 0) ||
     (iVar1 = fuse_allow_current_process_part_0(), iVar1 != 0)) {
    uVar2 = fuse_update_attributes(iVar3,param_3,0);
    return uVar2;
  }
  return 0xfffffff3;
}
