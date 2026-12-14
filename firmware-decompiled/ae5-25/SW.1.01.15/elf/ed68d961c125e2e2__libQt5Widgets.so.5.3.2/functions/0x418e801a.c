// 功能：实现 actionAt：处理相关业务逻辑；调用 block、QMenu::actionAt、FUN_418e7fb4，读写参数对象字段，返回处理结果。
// 名称：actionAt
// 地址：0x418e801a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x418e8028) */
/* QMenu::actionAt(QPoint const&) const */

undefined4 QMenu::actionAt(QPoint *param_1)

{
  undefined4 uVar1;
  undefined4 *in_r1;

  uVar1 = FUN_418e7fb4(*(undefined4 *)(param_1 + 4),*in_r1,in_r1[1]);
  return uVar1;
}
