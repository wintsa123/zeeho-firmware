// 功能：实现 second：处理相关业务逻辑；调用 QTime::second、isValid、__aeabi_idivmod，根据条件分支处理，返回处理结果。
// 名称：second
// 地址：0x414f1c84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::second() const */

undefined4 __thiscall QTime::second(QTime *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = *(int *)this;
    if (iVar1 == -1) {
      iVar1 = 0;
    }
    __aeabi_idivmod(iVar1 / 1000,0x3c,iVar1 * 0x10624dd3);
    uVar2 = extraout_r1;
  }
  return uVar2;
}
