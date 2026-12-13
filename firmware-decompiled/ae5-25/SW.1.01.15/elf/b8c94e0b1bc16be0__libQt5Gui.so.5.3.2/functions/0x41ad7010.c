// 功能：功能未能确认；函数体调用了 FUN_41ad7294。
// 名称：interfaceForId
// 地址：0x41ad7010
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleCache::interfaceForId(unsigned int) const */

undefined4 __thiscall QAccessibleCache::interfaceForId(QAccessibleCache *this,uint param_1)

{
  int *piVar1;
  uint local_c;

  if (*(int *)(*(int *)(this + 8) + 0xc) != 0) {
    local_c = param_1;
    piVar1 = (int *)FUN_41ad7294(this + 8,&local_c,0,*(int *)(*(int *)(this + 8) + 0xc),this);
    if (*piVar1 != *(int *)(this + 8)) {
      return *(undefined4 *)(*piVar1 + 0xc);
    }
  }
  return 0;
}
