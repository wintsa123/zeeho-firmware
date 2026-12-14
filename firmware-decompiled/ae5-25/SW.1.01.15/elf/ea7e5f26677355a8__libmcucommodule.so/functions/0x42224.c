// 功能：把框架模块动态转换为蓝牙插件共享指针，空对象或转换失败返回空指针对，成功时复用控制块并维护引用。
// 名称：qSharedPointerDynamicCast<BlueToothModulePlugin,spappframework::Module>
// 地址：0x42224
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<BlueToothModulePlugin> qSharedPointerDynamicCast<BlueToothModulePlugin,
   spappframework::Module>(QSharedPointer<spappframework::Module> const&) */

QSharedPointer *
qSharedPointerDynamicCast<BlueToothModulePlugin,spappframework::Module>(QSharedPointer *param_1)

{
  QBasicAtomicInteger<int> *pQVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *in_r1;
  uint uVar6;
  QBasicAtomicInteger<int> *this;
  bool bVar7;

  if ((*in_r1 == 0) ||
     (iVar3 = __dynamic_cast(*in_r1,&spappframework::Module::typeinfo,
                             &BlueToothModulePlugin::typeinfo,0), iVar3 == 0)) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    this = (QBasicAtomicInteger<int> *)in_r1[1];
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    if (this != (QBasicAtomicInteger<int> *)0x0) {
      pQVar1 = this + 4;
      uVar6 = *(uint *)pQVar1;
      while (0 < (int)uVar6) {
        do {
          ExclusiveAccess(pQVar1);
          uVar4 = *(uint *)pQVar1 ^ uVar6;
          bVar7 = uVar4 == 0;
          if (bVar7) {
            bVar2 = (bool)hasExclusiveAccess(pQVar1);
            uVar4 = 1;
            if (bVar2) {
              uVar4 = 0;
              *(uint *)pQVar1 = uVar6 + 1;
            }
          }
        } while (bVar7 && uVar4 == 1);
        if (uVar4 == 0) {
          QBasicAtomicInteger<int>::ref(this);
          goto LAB_00042288;
        }
        uVar6 = *(uint *)(this + 4);
      }
      QtSharedPointer::ExternalRefCountData::checkQObjectShared((QObject *)this);
    }
    this = (QBasicAtomicInteger<int> *)0x0;
LAB_00042288:
    iVar5 = *(int *)(param_1 + 4);
    *(int *)param_1 = iVar3;
    *(QBasicAtomicInteger<int> **)(param_1 + 4) = this;
    if ((this == (QBasicAtomicInteger<int> *)0x0) || (*(int *)(this + 4) == 0)) {
      *(undefined4 *)param_1 = 0;
    }
    if (iVar5 != 0) {
      FUN_00041e78();
    }
  }
  return param_1;
}
