// 功能：PkwhDataInfo::RightOperator：读取配置字 0x19，local_18=(byte&3)>>1 为默认模式值；当该字节 bit1 为 0 时把 this+0x1ac 的当前模式加一（超过 2 则回绕到默认模式值），写回后以该模式值构造 QSharedPointer 调用虚函数 +0x100 应用模式并刷新界面。
// 名称：RightOperator
// 地址：0x1309b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::RightOperator(QSharedPointer<OperatorWidget>) */

void PkwhDataInfo::RightOperator(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *local_18;
  uint uStack_14;
  undefined4 uStack_10;

  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  iVar1 = ConfigWord::GetInstance();
  local_18 = (int *)((*(byte *)(iVar1 + 0x19) & 3) >> 1);
  if (-1 < (int)((uint)*(byte *)(iVar1 + 0x19) << 0x1e)) {
    uVar2 = param_1[0x6b] + 1U;
    if (2 < (int)(param_1[0x6b] + 1U)) {
      uVar2 = (uint)local_18;
    }
    param_1[0x6b] = uVar2;
    uStack_14 = (uint)local_18;
    (**(code **)(*param_1 + 0x100))(param_1,(QSharedPointer<OperatorWidget> *)&local_18);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18);
    QWidget::update();
  }
  return;
}
