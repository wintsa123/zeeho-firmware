// 功能：实现 restart：处理相关业务逻辑；调用 QTime::restart、currentTime、msecsTo，根据条件分支处理，返回处理结果。
// 名称：restart
// 地址：0x414f4b88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::restart() */

int QTime::restart(void)

{
  QTime *in_r0;
  int iVar1;
  undefined4 local_c;

  local_c = currentTime();
  iVar1 = msecsTo(in_r0,(QTime *)&local_c);
  *(undefined4 *)in_r0 = local_c;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 86400000;
  }
  return iVar1;
}
