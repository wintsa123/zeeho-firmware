// 功能：QFutureInterfaceBase：查询 状态。
// 名称：queryState
// 地址：0x414dd3ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::queryState(QFutureInterfaceBase::State) const */

bool __thiscall QFutureInterfaceBase::queryState(QFutureInterfaceBase *this,uint param_2)

{
  return (param_2 & *(uint *)(*(int *)(this + 4) + 0x20)) != 0;
}
