// 功能：实现 trimmed：处理相关业务逻辑；调用 QByteArray::trimmed、isspace、FUN_414d5462、FUN_414e5188、QByteArray，操作全局量 LAB_414e3592、LAB_414e35a0，根据条件分支处理，包含循环遍历。
// 名称：trimmed
// 地址：0x414e354e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::trimmed() const */

void QByteArray::trimmed(void)

{
  QByteArray *in_r0;
  int iVar1;
  undefined4 uVar2;
  int *in_r1;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *in_r1;
  iVar3 = *(int *)(iVar4 + 4);
  if (iVar3 != 0) {
    iVar5 = iVar4 + *(int *)(iVar4 + 0xc);
    iVar1 = isspace((uint)*(byte *)(iVar4 + *(int *)(iVar4 + 0xc)));
    if ((iVar1 != 0) || (iVar1 = isspace((uint)*(byte *)(iVar5 + iVar3 + -1)), iVar1 != 0)) {
      iVar3 = iVar3 + -1;
      for (iVar4 = 0; iVar4 <= iVar3; iVar4 = iVar4 + 1) {
        iVar1 = isspace((uint)*(byte *)(iVar5 + iVar4));
        if (iVar1 == 0) goto LAB_414e3592;
      }
      goto LAB_414e35a0;
    }
  }
  *(int *)in_r0 = iVar4;
  FUN_414d5462(iVar4);
  return;
LAB_414e3592:
  while ((iVar3 != 0 && (iVar1 = isspace((uint)*(byte *)(iVar5 + iVar3)), iVar1 != 0))) {
    iVar3 = iVar3 + -1;
  }
LAB_414e35a0:
  iVar3 = (iVar3 - iVar4) + 1;
  if (iVar3 < 1) {
    uVar2 = FUN_414e5188(0);
    *(undefined4 *)in_r0 = uVar2;
  }
  else {
    QByteArray(in_r0,(char *)(iVar5 + iVar4),iVar3);
  }
  return;
}
