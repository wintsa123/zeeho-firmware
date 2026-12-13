// 功能：QDBusUtil：判断是否为 ValidMemberName。
// 名称：isValidMemberName
// 地址：0x3175e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUtil::isValidMemberName(QString const&) */

undefined4 QDBusUtil::isValidMemberName(QString *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  undefined8 uVar5;

  iVar4 = *(int *)param_1;
  iVar3 = *(int *)(iVar4 + 4);
  if (((iVar3 == 0) || (0xff < iVar3)) ||
     (iVar1 = *(int *)(iVar4 + 0xc), (ushort)(*(short *)(iVar4 + iVar1) - 0x30U) < 10)) {
    return 0;
  }
  iVar2 = 0;
  while( true ) {
    if (iVar3 <= iVar2) {
      return 1;
    }
    uVar5 = FUN_00031644(*(undefined2 *)(iVar4 + iVar1 + iVar2 * 2));
    if ((int)uVar5 == 0) break;
    iVar2 = (int)((ulonglong)uVar5 >> 0x20) + 1;
    iVar3 = extraout_r2;
  }
  return 0;
}
