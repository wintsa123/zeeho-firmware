// 功能：实现 newInstance：初始化、分配或创建对象并建立所需关联；调用 QMetaObject::newInstance、className、QByteArray::QByteArray、QByteArray::lastIndexOf、QByteArray::remove，操作全局量 LAB_4159e834、LAB_4159e89e，根据条件分支处理，包含循环遍历。
// 名称：newInstance
// 地址：0x4159e758
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::newInstance(QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument,
   QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument,
   QGenericArgument) const */

undefined4
QMetaObject::newInstance
          (QMetaObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
          undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
          undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
          undefined4 param_21)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int local_29c;
  undefined4 local_298;
  undefined4 local_294 [4];
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 *local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined1 auStack_240 [4];
  int local_23c;
  char *local_238;

  pcVar1 = (char *)className(param_1);
  QByteArray::QByteArray((QByteArray *)&local_29c,pcVar1,-1);
  iVar2 = QByteArray::lastIndexOf((QByteArray *)&local_29c,':',-1);
  if (iVar2 != -1) {
    QByteArray::remove((QByteArray *)&local_29c,0,iVar2 + 1);
  }
  FUN_4159f198(auStack_240,0);
  FUN_4159f2c8(auStack_240,*(int *)(local_29c + 0xc) + local_29c,*(undefined4 *)(local_29c + 4));
  local_26c = (undefined4 *)CONCAT31(local_26c._1_3_,0x28);
  FUN_4159f2fa(auStack_240,(QMetaObject *)&local_26c);
  iVar2 = 0;
  local_294[0] = param_3;
  local_294[1] = param_5;
  local_294[2] = param_7;
  local_294[3] = param_9;
  local_284 = param_11;
  local_280 = param_13;
  local_27c = param_15;
  local_278 = param_17;
  local_274 = param_19;
  local_270 = param_21;
  puVar5 = local_294;
  do {
    uVar4 = *puVar5;
    iVar3 = FUN_414e5162(uVar4);
    if (iVar3 < 1) {
      if (iVar2 == 0) {
        local_26c = (undefined4 *)CONCAT31(local_26c._1_3_,0x29);
        FUN_4159f2fa(auStack_240,(QMetaObject *)&local_26c);
        goto LAB_4159e834;
      }
      break;
    }
    FUN_4159f2c8(auStack_240,uVar4);
    local_26c = (undefined4 *)CONCAT31(local_26c._1_3_,0x2c);
    FUN_4159f2fa(auStack_240,(QMetaObject *)&local_26c);
    iVar2 = iVar2 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar2 != 10);
  local_238[local_23c + -1] = ')';
LAB_4159e834:
  local_26c = (undefined4 *)((uint)local_26c & 0xffffff00);
  FUN_4159f2fa(auStack_240,(QMetaObject *)&local_26c);
  iVar2 = indexOfConstructor(param_1,local_238);
  if (iVar2 < 0) {
    normalizedSignature((QMetaObject *)&local_26c,local_238);
    iVar2 = indexOfConstructor(param_1,(char *)(local_26c[3] + (int)local_26c));
    FUN_414d7bbc((QMetaObject *)&local_26c);
    if (-1 < iVar2) goto LAB_4159e89e;
  }
  else {
LAB_4159e89e:
    local_26c = &local_298;
    local_298 = 0;
    local_260 = param_6;
    local_25c = param_8;
    local_258 = param_10;
    local_254 = param_12;
    local_250 = param_14;
    local_24c = param_16;
    local_248 = param_18;
    local_244 = param_20;
    local_268 = param_2;
    local_264 = param_4;
    iVar2 = static_metacall(param_1,9,iVar2,(QMetaObject *)&local_26c);
    if (iVar2 < 0) {
      uVar4 = local_298;
      goto LAB_4159e884;
    }
  }
  uVar4 = 0;
LAB_4159e884:
  FUN_4159f1c6(auStack_240);
  FUN_414d7bbc((QByteArray *)&local_29c);
  return uVar4;
}
