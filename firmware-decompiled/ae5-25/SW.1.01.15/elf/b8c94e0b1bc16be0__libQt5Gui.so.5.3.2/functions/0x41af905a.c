// 功能：功能未能确认；函数体调用了 FUN_41af89a4。
// 名称：imageCount
// 地址：0x41af905a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::imageCount() const */

undefined4 __thiscall QImageReader::imageCount(QImageReader *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41af89a4(*(undefined4 *)this);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x41af9072. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(int **)(*(int *)this + 0x10) + 0x30))();
  return uVar2;
}
