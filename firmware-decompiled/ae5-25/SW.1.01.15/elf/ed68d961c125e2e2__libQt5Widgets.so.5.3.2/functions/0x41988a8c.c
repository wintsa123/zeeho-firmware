// 功能：实现 setSpacing：设置、写入或发送数据；调用 QGraphicsAnchorLayout::setSpacing，读写参数对象字段，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：setSpacing
// 地址：0x41988a8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchorLayout::setSpacing(float) */

void __thiscall QGraphicsAnchorLayout::setSpacing(QGraphicsAnchorLayout *this,float param_1)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = *(int *)(this + 4);
  iVar2 = *(int *)this;
  *(float *)(iVar1 + 0x8c) = param_1;
  UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x18);
  *(float *)(iVar1 + 0x88) = param_1;
                    /* WARNING: Could not recover jumptable at 0x41988a9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
