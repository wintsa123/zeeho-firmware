// 功能：功能未能确认；函数体调用了 FUN_4159c804。
// 名称：scope
// 地址：0x4159d8a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnum::scope() const */

void __thiscall QMetaEnum::scope(QMetaEnum *this)

{
  if (*(int *)this == 0) {
    return;
  }
  FUN_4159c804(*(int *)this,0);
  return;
}
