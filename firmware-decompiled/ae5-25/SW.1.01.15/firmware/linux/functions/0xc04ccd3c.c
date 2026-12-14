// 功能：kernfs 树的迭代后序/下一个后代辅助函数：给定当前节点和根节点，返回其后序遍历的下一个节点；若当前为空则沿目录子节点最左下降，若有右兄弟则取其或下降其子目录，否则返回父节点；当前等于根时返回 NULL 表示结束。
// 名称：kernfs_next_descendant_post
// 地址：0xc04ccd3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int kernfs_next_descendant_post(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;

  if (param_1 == 0) {
    uVar1 = *(ushort *)(param_2 + 0x44);
    while (((uVar1 & 0xf) == 1 && (iVar2 = rb_first(param_2 + 0x2c), iVar2 != 0))) {
      uVar1 = *(ushort *)(iVar2 + 0x34);
      param_2 = iVar2 + -0x10;
    }
  }
  else if (param_1 == param_2) {
    param_2 = 0;
  }
  else {
    iVar2 = rb_next(param_1 + 0x10);
    if (iVar2 == 0) {
      param_2 = *(int *)(param_1 + 8);
    }
    else {
      do {
        param_2 = iVar2 + -0x10;
        if ((*(ushort *)(iVar2 + 0x34) & 0xf) != 1) {
          return param_2;
        }
        iVar2 = rb_first(iVar2 + 0x1c);
      } while (iVar2 != 0);
    }
  }
  return param_2;
}
