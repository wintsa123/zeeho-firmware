// 功能：功能未能确认；可见返回表达式 uVar1 ^ param_2。
// 名称：qHash
// 地址：0x414f2492
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHash(QTime const&, unsigned int) */

uint qHash(QTime *param_1,uint param_2)

{
  uint uVar1;

  uVar1 = *(uint *)param_1;
  if (uVar1 == 0xffffffff) {
    uVar1 = 0;
  }
  return uVar1 ^ param_2;
}
