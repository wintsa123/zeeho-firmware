// 功能：实现 keyReleaseEvent：清理、释放相关资源或注销对象；调用 QAbstractButton::keyReleaseEvent、QBasicTimer::stop、FUN_418bfa76，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：keyReleaseEvent
// 地址：0x418bfb9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::keyReleaseEvent(QKeyEvent*) */

void QAbstractButton::keyReleaseEvent(QKeyEvent *param_1)

{
  int in_r1;
  int iVar1;
  int extraout_r1;
  int iVar2;
  undefined4 in_r3;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  iVar1 = (uint)*(byte *)(in_r1 + 0x2a) << 0x1f;
  if (-1 < iVar1) {
    QBasicTimer::stop();
    iVar1 = extraout_r1;
  }
  if ((*(int *)(in_r1 + 0x18) == 0x20) || (*(int *)(in_r1 + 0x18) == 0x1010000)) {
    iVar2 = (uint)*(byte *)(in_r1 + 0x2a) << 0x1f;
    if ((-1 < iVar2) && ((int)((uint)*(byte *)(iVar3 + 0x110) << 0x1b) < 0)) {
      FUN_418bfa76(iVar3,iVar1,iVar2,in_r3);
      return;
    }
  }
  else {
    *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) & 0xfb;
  }
  return;
}
