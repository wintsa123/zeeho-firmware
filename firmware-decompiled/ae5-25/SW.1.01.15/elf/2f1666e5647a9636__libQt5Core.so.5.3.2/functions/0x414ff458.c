// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QLocalePrivate::updateSystemPrivate，操作全局量 DAT_4178d450，根据条件分支处理，返回处理结果。
// 名称：FUN_414ff458
// 地址：0x414ff458
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

short * FUN_414ff458(void)

{
  if ((DAT_4178d450 == (short *)0x0) || (*DAT_4178d450 == 0)) {
    QLocalePrivate::updateSystemPrivate();
  }
  return DAT_4178d450;
}
