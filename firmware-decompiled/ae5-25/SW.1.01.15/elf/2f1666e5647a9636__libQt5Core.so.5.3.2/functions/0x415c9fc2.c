// 功能：实现 eventTest：检查条件或比较数据并返回判断结果；调用 QSignalTransition::eventTest，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：eventTest
// 地址：0x415c9fc2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalTransition::eventTest(QEvent*) */

bool __thiscall QSignalTransition::eventTest(QSignalTransition *this,QEvent *param_1)

{
  int iVar1;

  if (*(short *)(param_1 + 8) == 0xc0) {
    iVar1 = *(int *)(*(int *)(this + 4) + 0x50);
    if ((iVar1 != -1) && (*(int *)(*(int *)(this + 4) + 0x48) == *(int *)(param_1 + 0xc))) {
      return *(int *)(param_1 + 0x10) == iVar1;
    }
  }
  return false;
}
