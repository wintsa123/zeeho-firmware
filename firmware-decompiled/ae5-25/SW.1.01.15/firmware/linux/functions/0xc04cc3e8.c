// 功能：kernfs 通用 xattr 读取：拼出完整 xattr 名，取节点 iattrs，调用 simple_xattr_get 从 iattrs+0x40 的链表查找并复制属性值；iattrs 分配失败返回 -ENOMEM。
// 名称：kernfs_xattr_get
// 地址：0xc04cc3e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
kernfs_xattr_get(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = xattr_full_name(param_1,param_4);
  iVar2 = kernfs_iattrs(*(undefined4 *)(param_3 + 0x120));
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  uVar1 = simple_xattr_get(iVar2 + 0x40,uVar1,param_5,param_6);
  return uVar1;
}
