// 功能：实现 indexIn：处理相关业务逻辑；调用 QStringMatcher::indexIn、FUN_4150c598，根据条件分支处理，读写参数对象字段，返回处理结果。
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
