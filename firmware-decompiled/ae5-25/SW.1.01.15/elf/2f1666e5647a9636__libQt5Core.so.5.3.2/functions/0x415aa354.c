// 功能：QObject：判断是否为 SignalConnected。
// 名称：isSignalConnected
// 地址：0x415aa354
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::isSignalConnected(QMetaMethod const&) const */

undefined4 QObject::isSignalConnected(QMetaMethod *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_r1;
  uint extraout_r1;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_1c [8];

  iVar1 = *in_r1;
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar7 = *(int *)(param_1 + 4);
    uVar3 = in_r1[1] - *(int *)(*(int *)(iVar1 + 8) + 0x14);
    uVar6 = uVar3 / 5;
    iVar4 = *(int *)(*(int *)(iVar1 + 8) + (in_r1[1] + 4) * 4) << 0x1a;
    if (iVar4 < 0) {
      uVar6 = FUN_4159dfa4(iVar1,uVar6,uVar3 * -0x33333333,iVar4,param_1);
    }
    iVar1 = QMetaObjectPrivate::signalOffset((QMetaObject *)*in_r1);
    uVar6 = uVar6 + iVar1;
    if (0x3f < uVar6) {
      __aeabi_uidivmod(param_1,0x20c);
      FUN_414de02c(auStack_1c,&DAT_4178dafc + (extraout_r1 & 0xfffffffc));
      piVar5 = *(int **)(iVar7 + 0x24);
      uVar2 = 0;
      if (piVar5 != (int *)0x0) {
        iVar1 = *piVar5;
        if (uVar6 < *(uint *)(iVar1 + 4)) {
          for (iVar1 = *(int *)(iVar1 + uVar6 * 8 + *(int *)(iVar1 + 0xc)); uVar2 = 0, iVar1 != 0;
              iVar1 = *(int *)(iVar1 + 0xc)) {
            if (*(int *)(iVar1 + 4) != 0) {
              uVar2 = 1;
              break;
            }
          }
        }
        else {
          uVar2 = 0;
        }
      }
      FUN_415a9e9e(auStack_1c);
      return uVar2;
    }
    uVar2 = FUN_415ae358(iVar7,uVar6);
  }
  return uVar2;
}
