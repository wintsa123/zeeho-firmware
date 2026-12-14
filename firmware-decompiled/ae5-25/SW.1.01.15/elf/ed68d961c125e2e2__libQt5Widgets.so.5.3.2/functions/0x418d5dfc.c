// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d6be0、QDockWidgetLayout::nativeWindowDeco、FUN_4187399e、QRect::contains、FUN_418d5dea，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d5dfc
// 地址：0x418d5dfc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d5dfc(int param_1,int param_2)

{
  QDockWidgetLayout *this;
  int iVar1;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  this = (QDockWidgetLayout *)FUN_418d6be0(*(undefined4 *)(param_1 + 0x50));
  iVar1 = QDockWidgetLayout::nativeWindowDeco(this);
  if (iVar1 == 0) {
    local_28 = *(undefined4 *)(this + 0x18);
    uStack_24 = *(undefined4 *)(this + 0x1c);
    uStack_20 = *(undefined4 *)(this + 0x20);
    uStack_1c = *(undefined4 *)(this + 0x24);
    if (*(int *)(param_2 + 0x2c) == 1) {
      FUN_4187399e(auStack_30,param_2 + 0x14);
      iVar1 = QRect::contains((QPoint *)&local_28,SUB41(auStack_30,0));
      if ((iVar1 != 0) && (*(int *)(param_1 + 0x104) << 0x1d < 0)) {
        FUN_418d5dea(param_1);
        return iVar1;
      }
    }
  }
  return 0;
}
