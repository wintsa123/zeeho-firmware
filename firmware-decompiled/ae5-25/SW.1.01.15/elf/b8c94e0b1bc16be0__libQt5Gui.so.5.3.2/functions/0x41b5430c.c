// 功能：功能未能确认；函数体调用了 FUN_41b54af6、FUN_41ade9bc。
// 名称：init
// 地址：0x41b5430c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMultiQPA::init(QFontEngine*) */

void __thiscall QFontEngineMultiQPA::init(QFontEngineMultiQPA *this,QFontEngine *param_1)

{
  undefined4 *puVar1;
  int *piVar2;

  puVar1 = (undefined4 *)FUN_41b54af6(this + 0x88);
  *puVar1 = param_1;
  FUN_41ade9bc(param_1 + 8);
  piVar2 = (int *)FUN_41b54af6(this + 0x88);
  FUN_41b54a40(this + 0xc,*piVar2 + 0xc);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  return;
}
