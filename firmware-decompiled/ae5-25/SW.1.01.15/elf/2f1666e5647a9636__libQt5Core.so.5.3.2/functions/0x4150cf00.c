// 功能：功能未能确认；函数体调用了 FUN_4150c598。
// 名称：indexIn
// 地址：0x4150cf00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringMatcher::indexIn(QChar const*, int, int) const */

uint __thiscall QStringMatcher::indexIn(QStringMatcher *this,QChar *param_1,int param_2,int param_3)

{
  uint uVar1;

  uVar1 = param_3 & ~(param_3 >> 0x1f);
  if (*(int *)(this + 0x110) == 0) {
    if (param_2 < (int)uVar1) {
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = FUN_4150c598(param_1,param_2,uVar1,*(undefined4 *)(this + 0x10c),*(int *)(this + 0x110),
                         this + 0xc,*(undefined4 *)(this + 8));
  }
  return uVar1;
}
