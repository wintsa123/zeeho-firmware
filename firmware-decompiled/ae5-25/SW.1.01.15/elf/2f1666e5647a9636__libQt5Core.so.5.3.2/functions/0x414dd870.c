// 功能：实现 reportStarted：处理相关业务逻辑；调用 QFutureInterfaceBase::reportStarted、FUN_414de02c、FUN_414de048、FUN_414dd620、FUN_414de084，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：reportStarted
// 地址：0x414dd870
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::reportStarted() */

void __thiscall QFutureInterfaceBase::reportStarted(QFutureInterfaceBase *this)

{
  int iVar1;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [28];

  FUN_414de02c(auStack_30,*(int *)(this + 4) + 8);
  iVar1 = *(int *)(this + 4);
  if ((*(uint *)(iVar1 + 0x20) & 0xe) == 0) {
    *(undefined4 *)(iVar1 + 0x20) = 3;
    FUN_414de048(auStack_2c,0,0xffffffff);
    FUN_414dd620(iVar1,auStack_2c);
    FUN_414de084(auStack_2c);
  }
  FUN_414dd1d8(auStack_30);
  return;
}
