// 功能：实现 properAncestors：处理相关业务逻辑；调用 QStateMachinePrivate::properAncestors、QAbstractState::parentState、QListData::append、FUN_415c67aa，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：properAncestors
// 地址：0x415c1fbc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::properAncestors(QAbstractState const*, QState const*) */

QStateMachinePrivate * __thiscall
QStateMachinePrivate::properAncestors
          (QStateMachinePrivate *this,QAbstractState *param_1,QState *param_2)

{
  int *piVar1;

  *(undefined1 **)this = QListData::shared_null;
  while ((param_1 = (QAbstractState *)QAbstractState::parentState(param_1),
         param_1 != (QAbstractState *)0x0 && (param_2 != (QState *)param_1))) {
    if (**(uint **)this < 2) {
      piVar1 = (int *)QListData::append((QListData *)this);
      *piVar1 = (int)param_1;
    }
    else {
      piVar1 = (int *)FUN_415c67aa(this,0x7fffffff,1);
      *piVar1 = (int)param_1;
    }
  }
  return this;
}
