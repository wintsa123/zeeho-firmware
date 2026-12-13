// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：reset
// 地址：0x2b0ac
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ImplicitSource>::reset(spappframework::ImplicitSource*) */

void __thiscall
QSharedPointer<spappframework::ImplicitSource>::reset
          (QSharedPointer<spappframework::ImplicitSource> *this,ImplicitSource *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  if (param_1 == (ImplicitSource *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = operator_new(0x10);
    puVar1[3] = param_1;
    puVar1[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<spappframework::ImplicitSource,QtSharedPointer::NormalDeleter>
                ::deleter;
    *puVar1 = 1;
    puVar1[1] = 1;
  }
  iVar2 = *(int *)(this + 4);
  *(ImplicitSource **)this = param_1;
  *(undefined4 **)(this + 4) = puVar1;
  if (iVar2 != 0) {
    FUN_0002b084();
  }
  return;
}
