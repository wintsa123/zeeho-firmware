// 功能：实现 invokeMethod：解析输入并执行相应处理流程；调用 QMetaObject::invokeMethod、FUN_4159f198、FUN_414e5162、FUN_4159f2c8、FUN_4159f2fa，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_4159e9b4，根据条件分支处理。
// 名称：invokeMethod
// 地址：0x4159e906
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* QMetaObject::invokeMethod(QObject*, char const*, Qt::ConnectionType, QGenericReturnArgument,
   QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument,
   QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument) */

undefined4
QMetaObject::invokeMethod
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
          undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
          undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
          undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
          undefined4 param_25)

{
  int iVar1;
  int iVar2;
  QMetaObject *this;
  undefined4 uVar3;
  uint local_280 [2];
  char *local_278;
  char *local_274;
  char *local_270;
  undefined4 local_26c [11];
  undefined1 auStack_240 [4];
  int local_23c;
  char *local_238;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_4159f198(auStack_240,0);
  iVar1 = FUN_414e5162(param_2);
  if (0 < iVar1) {
    FUN_4159f2c8(auStack_240,param_2);
    local_26c[0]._0_1_ = 0x28;
    FUN_4159f2fa(auStack_240,local_26c);
    iVar1 = 1;
    local_26c[1] = param_7;
    local_26c[2] = param_9;
    local_26c[3] = param_11;
    local_26c[4] = param_13;
    local_26c[5] = param_15;
    local_26c[6] = param_17;
    local_26c[7] = param_19;
    local_26c[8] = param_21;
    local_26c[9] = param_23;
    local_26c[10] = param_25;
    do {
      uVar3 = *(undefined4 *)((int)local_26c + iVar1 * 4);
      iVar2 = FUN_414e5162(uVar3);
      if (iVar2 < 1) {
        if (iVar1 == 1) {
          local_280[0] = CONCAT31(local_280[0]._1_3_,0x29);
          FUN_4159f2fa(auStack_240,(QMetaObject *)local_280);
          goto LAB_4159e9b4;
        }
        break;
      }
      FUN_4159f2c8(auStack_240,uVar3);
      local_280[0] = CONCAT31(local_280[0]._1_3_,0x2c);
      FUN_4159f2fa(auStack_240,(QMetaObject *)local_280);
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0xb);
    local_238[local_23c + -1] = ')';
LAB_4159e9b4:
    local_280[0] = local_280[0] & 0xffffff00;
    FUN_4159f2fa(auStack_240,(QMetaObject *)local_280);
    this = (QMetaObject *)(**(code **)*param_1)(param_1);
    iVar1 = indexOfMethod(this,local_238);
    if (iVar1 < 0) {
      normalizedSignature((QMetaObject *)local_280,local_238);
      iVar1 = indexOfMethod(this,(char *)(*(int *)(local_280[0] + 0xc) + local_280[0]));
      FUN_414d7bbc((QMetaObject *)local_280);
      if (-1 < iVar1) goto LAB_4159ea3c;
    }
    else {
LAB_4159ea3c:
      iVar2 = methodCount(this);
      if (iVar1 < iVar2) {
        method((int)local_280);
        uVar3 = QMetaMethod::invoke((QMetaObject *)local_280,param_1,param_3,param_4,param_5,param_6
                                    ,param_7,param_8,param_9,param_10,param_11,param_12,param_13,
                                    param_14,param_15,param_16,param_17,param_18,param_19,param_20,
                                    param_21,param_22,param_23,param_24,param_25);
        goto LAB_4159eac6;
      }
    }
    local_280[0] = 1;
    local_280[1] = 0x5b2;
    local_278 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qmetaobject.cpp"
    ;
    local_274 =
    "static bool QMetaObject::invokeMethod(QObject*, const char*, Qt::ConnectionType, QGenericReturnArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument)"
    ;
    local_270 = "default";
    uVar3 = className(this);
    QMessageLogger::warning
              ((char *)local_280,"QMetaObject::invokeMethod: No such method %s::%s",uVar3,local_238)
    ;
  }
  uVar3 = 0;
LAB_4159eac6:
  FUN_4159f1c6(auStack_240);
  return uVar3;
}
