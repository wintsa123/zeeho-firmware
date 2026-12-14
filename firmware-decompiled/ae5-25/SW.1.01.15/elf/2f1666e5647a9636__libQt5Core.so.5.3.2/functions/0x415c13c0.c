// 功能：实现 get：查询、读取或获取所需数据；调用 QStateMachinePrivate::get，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：get
// 地址：0x415c13c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::get(QStateMachine*) */

undefined4 QStateMachinePrivate::get(QStateMachine *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (QStateMachine *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}
