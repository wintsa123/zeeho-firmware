// 功能：SetupRearFilter::adjustPointChange：滤波曲线控制点变化槽，若新坐标与配置中的不同则写入 _FilterInfo+0x18/+0x1c 并调用 exeFilter 应用。
// 名称：adjustPointChange
// 地址：0x91c94
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::adjustPointChange(int, int) */

void __thiscall SetupRearFilter::adjustPointChange(SetupRearFilter *this,int param_1,int param_2)

{
  QSharedPointer *pQVar1;
  SetupRearFilter *local_20;
  int iStack_1c;
  int iStack_18;

  local_20 = this;
  iStack_1c = param_1;
  iStack_18 = param_2;
  pQVar1 = (QSharedPointer *)
           QList<QSharedPointer<_FilterInfo>>::at
                     ((QList<QSharedPointer<_FilterInfo>> *)(this + 0x44),*(int *)(this + 0x30));
  QSharedPointer<_FilterInfo>::QSharedPointer((QSharedPointer<_FilterInfo> *)&local_20,pQVar1);
  if ((*(int *)(local_20 + 0x1c) != param_1) || (*(int *)(local_20 + 0x18) != param_2)) {
    *(int *)(local_20 + 0x18) = param_2;
    *(int *)(local_20 + 0x1c) = param_1;
    exeFilter(this);
  }
  QSharedPointer<_FilterInfo>::~QSharedPointer((QSharedPointer<_FilterInfo> *)&local_20);
  return;
}
