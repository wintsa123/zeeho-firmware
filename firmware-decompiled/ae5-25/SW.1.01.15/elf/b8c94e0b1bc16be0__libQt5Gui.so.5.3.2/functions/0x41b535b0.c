// 功能：QFontEngineQPA：读取 SfntTableData。
// 名称：getSfntTableData
// 地址：0x41b535b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::getSfntTableData(unsigned int, unsigned char*, unsigned int*) const */

undefined4 __thiscall
QFontEngineQPA::getSfntTableData(QFontEngineQPA *this,uint param_1,uchar *param_2,uint *param_3)

{
  undefined4 uVar1;

  if (param_1 == 0x636d6170) {
    if (*(void **)(this + 0x90) == (void *)0x0) {
      uVar1 = 0;
    }
    else {
      if ((param_2 != (uchar *)0x0) && ((int)*(size_t *)(this + 0x98) <= (int)*param_3)) {
        memcpy(param_2,*(void **)(this + 0x90),*(size_t *)(this + 0x98));
      }
      uVar1 = 1;
      *param_3 = *(uint *)(this + 0x98);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
