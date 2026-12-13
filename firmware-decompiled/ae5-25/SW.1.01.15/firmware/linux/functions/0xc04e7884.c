// 功能：功能未能确认；可见对 fuse_get_dentry 的调用。
// 名称：fuse_fh_to_dentry
// 地址：0xc04e7884
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_fh_to_dentry(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  if (param_4 - 0x81U < 2 && 2 < param_3) {
    uStack_14 = *param_2;
    uStack_18 = param_2[1];
    uStack_10 = param_2[2];
    uVar1 = fuse_get_dentry(param_1,&uStack_18);
    return uVar1;
  }
  return 0;
}
