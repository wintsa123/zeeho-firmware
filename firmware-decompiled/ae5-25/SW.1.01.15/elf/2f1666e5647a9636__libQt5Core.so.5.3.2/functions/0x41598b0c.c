// 功能：QAbstractEventDispatcher：移除 NativeEventFilter。
// 名称：removeNativeEventFilter
// 地址：0x41598b0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractEventDispatcher::removeNativeEventFilter(QAbstractNativeEventFilter*) */

void __thiscall
QAbstractEventDispatcher::removeNativeEventFilter
          (QAbstractEventDispatcher *this,QAbstractNativeEventFilter *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  iVar4 = *(int *)(this + 4);
  iVar1 = *(int *)(iVar4 + 0x40);
  piVar2 = (int *)(iVar1 + *(int *)(iVar1 + 8) * 4 + 0x10);
  while( true ) {
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar3) {
      return;
    }
    if ((QAbstractNativeEventFilter *)*piVar2 == param_1) break;
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  }
  FUN_41598d34(iVar4 + 0x40);
  *(undefined4 *)
   (*(int *)(iVar4 + 0x40) + (iVar3 + *(int *)(*(int *)(iVar4 + 0x40) + 8)) * 4 + 0x10) = 0;
  return;
}
