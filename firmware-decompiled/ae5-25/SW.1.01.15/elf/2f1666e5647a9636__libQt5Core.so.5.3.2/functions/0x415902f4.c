// 功能：功能未能确认；可见对 detach、compact 的调用。
// 名称：remove
// 地址：0x415902f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::remove(QString const&) */

void QJsonObject::remove(QString *param_1)

{
  undefined4 uVar1;
  undefined4 in_r1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_14;

  if ((*(int *)param_1 != 0) &&
     (uStack_14 = in_r1,
     uVar1 = FUN_4158ef62(*(undefined4 *)(param_1 + 4),in_r1,(int)&uStack_14 + 3,*(int *)param_1,
                          param_1), uStack_14._3_1_ != '\0')) {
    detach((QJsonObject *)param_1,0);
    FUN_4158eec4(*(undefined4 *)(param_1 + 4),uVar1,1);
    uVar2 = *(uint *)(*(int *)param_1 + 0xc);
    uVar3 = uVar2 + 1;
    uVar4 = uVar3 & 0x7fffffff;
    *(uint *)(*(int *)param_1 + 0xc) = uVar2 & 0x80000000 | uVar3 & 0x7fffffff;
    if ((0x20 < uVar4) && (*(uint *)(*(int *)(param_1 + 4) + 4) >> 2 <= uVar4)) {
      compact((QJsonObject *)param_1);
    }
  }
  return;
}
