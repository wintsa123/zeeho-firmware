// 功能：实现 itemTextRect：处理相关业务逻辑；调用 QProxyStyle::itemTextRect、FUN_418a8644、FUN_4186e0fe，读写参数对象字段，返回处理结果。
// 名称：itemTextRect
// 地址：0x418a88e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::itemTextRect(QFontMetrics const&, QRect const&, int, bool, QString const&) const */

QFontMetrics *
QProxyStyle::itemTextRect
          (QFontMetrics *param_1,QRect *param_2,int param_3,bool param_4,QString *param_5)

{
  int *piVar1;
  int iVar2;
  undefined1 in_stack_00000004;
  undefined4 in_stack_00000008;

  iVar2 = *(int *)(param_2 + 4);
  FUN_418a8644(iVar2);
  piVar1 = (int *)FUN_4186e0fe(iVar2 + 0x88);
  (**(code **)(*piVar1 + 0x44))
            (param_1,piVar1,param_3,param_4,param_5,in_stack_00000004,in_stack_00000008);
  return param_1;
}
