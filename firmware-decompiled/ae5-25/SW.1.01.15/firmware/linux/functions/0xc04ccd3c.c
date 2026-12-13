// 功能：功能未能确认；可见对 rb_first、rb_next 的调用。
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
