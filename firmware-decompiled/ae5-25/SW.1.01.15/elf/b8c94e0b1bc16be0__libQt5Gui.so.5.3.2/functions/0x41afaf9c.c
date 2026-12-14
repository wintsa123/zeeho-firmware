// 功能：实现 copy：复制、移动或整理数据；调用 QPixmap::copy、isNull、width、height、QPixmap，根据条件分支处理，返回处理结果。
// 名称：copy
// 地址：0x41afaf9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::copy(QRect const&) const */

QRect * QPixmap::copy(QRect *param_1)

{
  int iVar1;
  QPlatformPixmap *pQVar2;
  QPixmap *in_r1;
  int *in_r2;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  local_38 = isNull(in_r1);
  if (local_38 == 0) {
    iVar1 = width(in_r1);
    local_2c = height(in_r1);
    local_30 = iVar1 + -1;
    local_2c = local_2c + -1;
    iStack_34 = 0;
    iVar1 = iStack_34;
    if ((*in_r2 <= in_r2[2]) && (in_r2[1] <= in_r2[3])) {
      iStack_34 = local_38;
      QRect::operator&((QRect *)&local_28,(QRect *)&local_38);
      local_38 = local_28;
      iStack_34 = iStack_24;
      local_30 = iStack_20;
      local_2c = iStack_1c;
      iVar1 = local_38;
    }
    local_38 = iVar1;
    pQVar2 = (QPlatformPixmap *)(**(code **)(**(int **)(in_r1 + 0xc) + 8))();
    (**(code **)(*(int *)pQVar2 + 0x24))(pQVar2,*(undefined4 *)(in_r1 + 0xc),&local_38);
    QPixmap((QPixmap *)param_1,pQVar2);
  }
  else {
    QPixmap((QPixmap *)param_1);
  }
  return param_1;
}
