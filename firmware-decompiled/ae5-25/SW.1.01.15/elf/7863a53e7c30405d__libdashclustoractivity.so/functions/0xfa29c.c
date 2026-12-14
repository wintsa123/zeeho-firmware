// 功能：QSharedPointer<DashClustorPlugin> qSharedPointerDynamicCast<DashClustorPlugin,spappframework::Module>：共享指针动态转型；对源 Module 指针 __dynamic_cast 到 DashClustorPlugin，成功则对 QObject 共享引用计数做原子自旋加一（ExternalRefCountData 机制）并构造共享指针，同时释放旧引用（FUN_000fa0fc），失败返回空指针。
// 名称：qSharedPointerDynamicCast<DashClustorPlugin,spappframework::Module>
// 地址：0xfa29c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<DashClustorPlugin> qSharedPointerDynamicCast<DashClustorPlugin,
   spappframework::Module>(QSharedPointer<spappframework::Module> const&) */

QSharedPointer *
qSharedPointerDynamicCast<DashClustorPlugin,spappframework::Module>(QSharedPointer *param_1)

{
  QObject *pQVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *in_r1;
  uint uVar6;
  QObject *pQVar7;
  bool bVar8;

  if ((*in_r1 == 0) ||
     (iVar3 = __dynamic_cast(*in_r1,&spappframework::Module::typeinfo,&DashClustorPlugin::typeinfo,0
                            ), iVar3 == 0)) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    pQVar7 = (QObject *)in_r1[1];
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    if (pQVar7 != (QObject *)0x0) {
      pQVar1 = pQVar7 + 4;
      uVar6 = *(uint *)pQVar1;
      while (0 < (int)uVar6) {
        do {
          ExclusiveAccess(pQVar1);
          uVar4 = *(uint *)pQVar1 ^ uVar6;
          bVar8 = uVar4 == 0;
          if (bVar8) {
            bVar2 = (bool)hasExclusiveAccess(pQVar1);
            uVar4 = 1;
            if (bVar2) {
              uVar4 = 0;
              *(uint *)pQVar1 = uVar6 + 1;
            }
          }
        } while (bVar8 && uVar4 == 1);
        if (uVar4 == 0) {
          QBasicAtomicOps<4>::ref<int>((int *)pQVar7);
          goto LAB_000fa300;
        }
        uVar6 = *(uint *)(pQVar7 + 4);
      }
      QtSharedPointer::ExternalRefCountData::checkQObjectShared(pQVar7);
    }
    pQVar7 = (QObject *)0x0;
LAB_000fa300:
    iVar5 = *(int *)(param_1 + 4);
    *(int *)param_1 = iVar3;
    *(QObject **)(param_1 + 4) = pQVar7;
    if ((pQVar7 == (QObject *)0x0) || (*(int *)(pQVar7 + 4) == 0)) {
      *(undefined4 *)param_1 = 0;
    }
    if (iVar5 != 0) {
      FUN_000fa0fc();
    }
  }
  return param_1;
}
