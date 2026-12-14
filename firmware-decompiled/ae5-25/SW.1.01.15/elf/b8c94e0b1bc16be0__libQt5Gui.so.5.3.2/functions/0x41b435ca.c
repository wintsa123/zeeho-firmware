// 功能：实现 lastPosition：处理相关业务逻辑；调用 QTextTableCell::lastPosition、QTextObject::docHandle、FUN_41b43554、FUN_41b44d6c、FUN_41b274d2，根据条件分支处理，返回处理结果。
// 名称：lastPosition
// 地址：0x41b435ca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableCell::lastPosition() const */

void QTextTableCell::lastPosition(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  undefined4 in_r1;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_14;

  local_14 = in_r1;
  iVar1 = QTextObject::docHandle((QTextObject *)*in_r0);
  iVar4 = *(int *)(*in_r0 + 4);
  iVar2 = FUN_41b43554(iVar4,in_r0[1]);
  uVar3 = *(undefined4 *)(iVar4 + 0x4c);
  if (iVar2 != -1) {
    local_14 = uVar3;
    uVar3 = FUN_41b44d6c(iVar4 + 0x5c,iVar2 + 1,&local_14);
  }
  FUN_41b274d2(iVar1 + 0x98,uVar3,0);
  return;
}
