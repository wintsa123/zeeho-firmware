// 功能：功能未能确认；函数体调用了 FUN_41af89a4。
// 名称：jumpToImage
// 地址：0x41af901a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::jumpToImage(int) */

void __thiscall QImageReader::jumpToImage(QImageReader *this,int param_1)

{
  int iVar1;

  iVar1 = FUN_41af89a4(*(undefined4 *)this);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41af9036. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)this + 0x10) + 0x28))(*(int **)(*(int *)this + 0x10),param_1);
  return;
}
