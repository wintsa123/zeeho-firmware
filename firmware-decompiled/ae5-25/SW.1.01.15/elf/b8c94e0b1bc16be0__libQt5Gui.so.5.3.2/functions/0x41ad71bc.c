// 功能：功能未能确认；可见对 deleteInterface 的调用。
// 名称：objectDestroyed
// 地址：0x41ad71bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleCache::objectDestroyed(QObject*) */

void __thiscall QAccessibleCache::objectDestroyed(QAccessibleCache *this,QObject *param_1)

{
  int *piVar1;
  uint uVar2;
  QObject *local_c;

  if (*(int *)(*(int *)(this + 0xc) + 0xc) != 0) {
    local_c = param_1;
    piVar1 = (int *)FUN_41ad7328(this + 0xc,&local_c,0,*(int *)(*(int *)(this + 0xc) + 0xc),this);
    if ((*piVar1 != *(int *)(this + 0xc)) && (uVar2 = *(uint *)(*piVar1 + 0xc), uVar2 != 0)) {
      deleteInterface(this,uVar2,local_c);
    }
  }
  return;
}
