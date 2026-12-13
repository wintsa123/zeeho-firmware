// 功能：QFontEngineMultiQPA：加载 Engine。
// 名称：loadEngine
// 地址：0x41b543f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMultiQPA::loadEngine(int) */

void __thiscall QFontEngineMultiQPA::loadEngine(QFontEngineMultiQPA *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  QFontEngineMultiQPA *pQVar3;
  int iVar4;
  QString aQStack_40 [20];
  ushort local_2c;

  pQVar3 = this + 0x88;
  (**(code **)(*(int *)this + 0xd0))();
  FUN_41b0bd28(aQStack_40,this + 0xc);
  local_2c = ~((ushort)~(ushort)(((uint)local_2c << 0x11) >> 0x10) >> 1);
  QString::operator=(aQStack_40,
                     (QString *)
                     (*(int *)(this + 0x8c) + 0x10 +
                     (param_1 + -1 + *(int *)(*(int *)(this + 0x8c) + 8)) * 4));
  iVar4 = *(int *)(this + 0x90);
  iVar1 = FUN_41b54af6(pQVar3);
  uVar2 = QFontDatabase::findFont(iVar4,(QFontPrivate *)0x0,(QFontDef *)aQStack_40,false,true);
  *(undefined4 *)(iVar1 + param_1 * 4) = uVar2;
  iVar1 = FUN_41b54af6(pQVar3);
  FUN_41ade9bc(*(int *)(iVar1 + param_1 * 4) + 8);
  iVar1 = FUN_41b54af6(pQVar3);
  FUN_41b54a40(*(int *)(iVar1 + param_1 * 4) + 0xc,aQStack_40);
  FUN_41b0bdf4(aQStack_40);
  return;
}
