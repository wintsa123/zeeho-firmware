// 功能：QVectorPath：添加 CacheData。
// 名称：addCacheData
// 地址：0x41b7b90e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVectorPath::addCacheData(QPaintEngineEx*, void*, void (*)(QPaintEngineEx*, void*)) const */

void __thiscall
QVectorPath::addCacheData
          (QVectorPath *this,QPaintEngineEx *param_1,void *param_2,
          _func_void_QPaintEngineEx_ptr_void_ptr *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if ((*(uint *)(this + 0xc) & 0x100) == 0) {
    *(undefined4 *)(this + 0x20) = 0;
    *(uint *)(this + 0xc) = *(uint *)(this + 0xc) | 0x100;
  }
  puVar1 = operator_new(0x10);
  uVar2 = *(undefined4 *)(this + 0x20);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = uVar2;
  *(undefined4 **)(this + 0x20) = puVar1;
  return;
}
