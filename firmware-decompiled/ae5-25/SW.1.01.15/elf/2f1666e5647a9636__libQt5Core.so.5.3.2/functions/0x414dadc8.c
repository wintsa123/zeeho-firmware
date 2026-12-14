// 功能：实现 qIsFinite：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x7fffffff、0xffffff，返回处理结果。
// 名称：qIsFinite
// 地址：0x414dadc8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qIsFinite(double) */

undefined4 qIsFinite(double param_1)

{
  undefined4 uVar1;
  uint uStack_4;

  uStack_4 = (uint)((ulonglong)param_1 >> 0x20);
  if ((uStack_4 & 0x7fffffff) >> 0x18 == 0x7f) {
    uVar1 = 0;
    if (((uStack_4 & 0xffffff) >> 0x10 & 0xf0) != 0xf0) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
