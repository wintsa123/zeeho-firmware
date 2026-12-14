// 功能：实现 scope：处理相关业务逻辑；调用 QMetaEnum::scope、FUN_4159c804，根据条件分支处理，返回处理结果。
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
