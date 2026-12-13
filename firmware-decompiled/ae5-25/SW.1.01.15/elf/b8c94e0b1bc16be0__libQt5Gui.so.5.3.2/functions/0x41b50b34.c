// 功能：构造 QDistanceFieldData 对象。
// 名称：QDistanceFieldData
// 地址：0x41b50b34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceFieldData::QDistanceFieldData(QDistanceFieldData const&) */

QDistanceFieldData * __thiscall
QDistanceFieldData::QDistanceFieldData(QDistanceFieldData *this,QDistanceFieldData *param_1)

{
  void *__dest;
  undefined4 uVar1;
  size_t __size;
  void *pvVar2;

  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  __size = *(size_t *)(param_1 + 0x10);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(size_t *)(this + 0x10) = __size;
  *(undefined4 *)(this + 0xc) = uVar1;
  if ((__size == 0) || (pvVar2 = *(void **)(param_1 + 0x14), pvVar2 == (void *)0x0)) {
    *(undefined4 *)(this + 0x14) = 0;
  }
  else {
    __dest = malloc(__size);
    pvVar2 = memcpy(__dest,pvVar2,__size);
    *(void **)(this + 0x14) = pvVar2;
  }
  return this;
}
