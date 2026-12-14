// 功能：简单 setattr 实现：先调用 setattr_prepare 校验属性变更；成功后若 ia_valid 含 ATTR_SIZE 位则 truncate_setsize 截断 inode 大小；随后 setattr_copy 复制属性到 inode，__mark_inode_dirty 将 inode 标脏(flags=7)，返回 setattr_prepare 的结果。
// 名称：simple_setattr
// 地址：0xc04a9ff0
// 组件：Linux
// 反编译器：Ghidra 12.2

int simple_setattr(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;

  uVar1 = *(undefined4 *)(param_1 + 0x28);
  uVar2 = setattr_prepare();
  if ((int)uVar2 == 0) {
    if (*param_2 << 0x1c < 0) {
      truncate_setsize(uVar1,(int)((ulonglong)uVar2 >> 0x20),param_2[4],param_2[5]);
    }
    setattr_copy(uVar1,param_2);
    __mark_inode_dirty(uVar1,7);
  }
  return (int)uVar2;
}
