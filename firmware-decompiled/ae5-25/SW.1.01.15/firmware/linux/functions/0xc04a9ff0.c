// 功能：功能未能确认；可见对 setattr_prepare、truncate_setsize 的调用。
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
