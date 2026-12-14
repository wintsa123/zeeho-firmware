// 功能：实现 stealRunnable：处理相关业务逻辑；调用 QThreadPoolPrivate::stealRunnable、FUN_414de02c、FUN_414e0db4、FUN_414e0da4、FUN_414e0dd2，操作全局量 LAB_414e07b6，根据条件分支处理，包含循环遍历。
// 名称：stealRunnable
// 地址：0x414e0764
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPoolPrivate::stealRunnable(QRunnable*) */

void __thiscall QThreadPoolPrivate::stealRunnable(QThreadPoolPrivate *this,QRunnable *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  QThreadPoolPrivate *pQVar4;
  undefined1 auStack_28 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  undefined1 auStack_1c [8];

  if (param_1 != (QRunnable *)0x0) {
    pQVar4 = this + 0x50;
    FUN_414de02c(auStack_28,this + 0x40);
    FUN_414e0db4(&local_24,pQVar4);
    FUN_414e0da4(pQVar4);
    for (; local_24 !=
           (undefined4 *)(*(int *)(this + 0x50) + 0x10 + *(int *)(*(int *)(this + 0x50) + 0xc) * 4);
        local_24 = local_24 + 1) {
      if (*(QRunnable **)*local_24 == param_1) {
        local_20 = local_24;
        FUN_414e0dd2(auStack_1c,pQVar4,&local_20);
        bVar1 = true;
        goto LAB_414e07b6;
      }
    }
    bVar1 = false;
LAB_414e07b6:
    FUN_414dfdc0(auStack_28);
    if (bVar1) {
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 != -1) {
        *(int *)(param_1 + 4) = iVar2 + -1;
        uVar3 = LZCOUNT(iVar2 + -1);
      }
      else {
        uVar3 = 0;
      }
      if (iVar2 != -1) {
        uVar3 = uVar3 >> 5;
      }
      (*(code *)**(undefined4 **)param_1)(param_1);
      if (uVar3 != 0) {
        (**(code **)(*(int *)param_1 + 8))(param_1);
      }
    }
  }
  return;
}
