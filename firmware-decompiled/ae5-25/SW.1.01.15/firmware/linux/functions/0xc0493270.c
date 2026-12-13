// 功能：功能未能确认；可见对 __fdget_pos、vfs_write 的调用。
// 名称：sys_write
// 地址：0xc0493270
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_write(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uVar1 = __fdget_pos();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    iVar2 = -9;
  }
  else {
    if (*(int *)(uVar3 + 0x20) << 10 < 0) {
      uStack_28 = 0;
      uStack_24 = 0;
    }
    else {
      uStack_28 = *(undefined4 *)(uVar3 + 0x30);
      uStack_24 = *(undefined4 *)(uVar3 + 0x34);
    }
    iVar2 = vfs_write(uVar3,param_2,param_3,&uStack_28);
    if ((-1 < iVar2) && (-1 < *(int *)(uVar3 + 0x20) << 10)) {
      *(undefined4 *)(uVar3 + 0x30) = uStack_28;
      *(undefined4 *)(uVar3 + 0x34) = uStack_24;
    }
    if ((int)(uVar1 << 0x1e) < 0) {
      __f_unlock_pos(uVar3);
    }
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar3);
      return iVar2;
    }
  }
  return iVar2;
}
