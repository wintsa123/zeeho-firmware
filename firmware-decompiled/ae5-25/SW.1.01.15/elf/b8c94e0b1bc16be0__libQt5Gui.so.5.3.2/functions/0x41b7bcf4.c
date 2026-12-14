// 功能：实现 drawPath：处理相关业务逻辑；调用 QPaintEngineEx::drawPath、QPainterPath::isEmpty、qtVectorPathForPath，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：drawPath
// 地址：0x41b7bcf4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::drawPath(QPainterPath const&) */

void __thiscall QPaintEngineEx::drawPath(QPaintEngineEx *this,QPainterPath *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = QPainterPath::isEmpty(param_1);
  if (iVar1 == 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0x5c);
    uVar2 = qtVectorPathForPath(param_1);
                    /* WARNING: Could not recover jumptable at 0x41b7bd16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(this,uVar2);
    return;
  }
  return;
}
