// 功能：QList<QPoint>::detach：若共享数据引用计数大于 1 则调用 detach_helper 完成写时复制分离，否则直接返回。
// 名称：detach
// 地址：0xbab6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QPoint>::detach() */

void __thiscall QList<QPoint>::detach(QList<QPoint> *this)

{
  if (**(uint **)this < 2) {
    return;
  }
  detach_helper((int)this);
  return;
}
