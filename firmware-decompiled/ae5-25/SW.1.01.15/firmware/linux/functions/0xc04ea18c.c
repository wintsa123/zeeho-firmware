// 功能：获取 overlay 文件属性：解析当前应使用的真实路径，在覆盖凭证下调用 vfs_getattr 读取底层属性并还原凭证。
// 名称：ovl_getattr
// 地址：0xc04ea18c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_getattr(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [8];

  ovl_path_real(param_2,auStack_18);
  uVar1 = ovl_override_creds(*(undefined4 *)(param_2 + 0x5c));
  uVar2 = vfs_getattr(auStack_18,param_3);
  revert_creds(uVar1);
  return uVar2;
}
