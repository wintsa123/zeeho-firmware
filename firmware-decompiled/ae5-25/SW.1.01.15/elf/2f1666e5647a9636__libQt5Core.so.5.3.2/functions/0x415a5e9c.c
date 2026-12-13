// 功能：QMetaPropertyBuilder：移除 NotifySignal。
// 名称：removeNotifySignal
// 地址：0x415a5e9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::removeNotifySignal() */

void QMetaPropertyBuilder::removeNotifySignal(void)

{
  int iVar1;

  iVar1 = d_func();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xffbfffff;
  }
  return;
}
