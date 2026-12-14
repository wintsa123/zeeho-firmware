// 功能：实现 joinPreviousEditBlock：处理相关业务逻辑；调用 QTextCursor::joinPreviousEditBlock、FUN_41b3fa9a、FUN_41b2ff10、FUN_41b31004，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：joinPreviousEditBlock
// 地址：0x41b3e90e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::joinPreviousEditBlock() */

void __thiscall QTextCursor::joinPreviousEditBlock(QTextCursor *this)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 unaff_r4;
  undefined4 unaff_lr;

  if (*(int *)this != 0) {
    FUN_41b3fa9a();
    if (*(int *)(*(int *)this + 4) != 0) {
      FUN_41b3fa9a(this);
      iVar1 = *(int *)(*(int *)this + 4);
      FUN_41b2ff10();
      if ((*(char *)(iVar1 + 0x50) != '\0') && (*(int *)(iVar1 + 0x54) != 0)) {
        iVar1 = FUN_41b31004(iVar1 + 0x4c,*(int *)(iVar1 + 0x54) + -1,extraout_r2,
                             *(char *)(iVar1 + 0x50),unaff_r4,unaff_lr);
        *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xfd;
      }
      return;
    }
  }
  return;
}
