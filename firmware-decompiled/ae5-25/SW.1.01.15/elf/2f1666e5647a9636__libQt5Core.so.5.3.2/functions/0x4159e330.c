// 功能：实现 invoke：解析输入并执行相应处理流程；调用 QMetaMethod::invoke、typeName、qstrcmp、QMetaObject::normalizedType、QMetaType::type，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，包含循环遍历。
// 名称：invoke
// 地址：0x4159e330
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::invoke(QObject*, Qt::ConnectionType, QGenericReturnArgument, QGenericArgument,
   QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument,
   QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument) const */

uint QMetaMethod::invoke(QMetaMethod *param_1,QObject *param_2,int param_3,void *param_4,
                        char *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                        undefined4 param_9,undefined4 param_10,undefined4 param_11,
                        undefined4 param_12,undefined4 param_13,undefined4 param_14,
                        undefined4 param_15,undefined4 param_16,undefined4 param_17,
                        undefined4 param_18,undefined4 param_19,undefined4 param_20,
                        undefined4 param_21,undefined4 param_22,undefined4 param_23,
                        undefined4 param_24,undefined4 param_25)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  void **__ptr;
  int *__ptr_00;
  int iVar9;
  QMetaCallEvent *pQVar10;
  undefined4 uVar11;
  int *extraout_r1;
  int *piVar12;
  int *extraout_r1_00;
  size_t __size;
  _func_void_QObject_ptr_Call_int_void_ptr_ptr *p_Var13;
  undefined8 uVar14;
  int local_a8;
  int *local_a4;
  int *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  char *local_94;
  char *local_90;
  char *local_8c;
  char *local_88 [11];
  void *local_5c [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];

  if ((param_2 != (QObject *)0x0) && (*(int *)param_1 != 0)) {
    if (param_4 != (void *)0x0) {
      pcVar2 = (char *)typeName(param_1);
      iVar3 = qstrcmp(param_5,pcVar2);
      if (iVar3 != 0) {
        QMetaObject::normalizedType((QMetaObject *)local_5c,param_5);
        iVar3 = qstrcmp((char *)(*(int *)((int)local_5c[0] + 0xc) + (int)local_5c[0]),pcVar2);
        if (iVar3 != 0) {
          uVar14 = returnType(param_1);
          if (((int)uVar14 == 0) ||
             (iVar3 = QMetaType::type((QMetaType *)
                                      (*(int *)((int)local_5c[0] + 0xc) + (int)local_5c[0]),
                                      (char *)((ulonglong)uVar14 >> 0x20)), (int)uVar14 != iVar3)) {
            FUN_414d7bbc((QMetaObject *)local_5c);
            return 0;
          }
        }
        FUN_414d7bbc((QMetaObject *)local_5c);
      }
    }
    iVar3 = 1;
    local_88[0] = param_5;
    local_88[1] = (char *)param_7;
    local_88[2] = (char *)param_9;
    local_88[3] = (char *)param_11;
    local_88[4] = (char *)param_13;
    local_88[5] = (char *)param_15;
    local_88[6] = (char *)param_17;
    local_88[7] = (char *)param_19;
    local_88[8] = (char *)param_21;
    local_88[9] = (char *)param_23;
    local_88[10] = (char *)param_25;
    do {
      iVar4 = FUN_414e5162(local_88[iVar3]);
      if (iVar4 == 0) break;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0xb);
    iVar4 = FUN_4159f15a(param_1);
    if (iVar4 < iVar3) {
      iVar4 = QThread::currentThread();
      iVar5 = QObject::thread(param_2);
      if (param_3 == 0) {
        if (iVar4 == iVar5) {
          param_3 = 1;
        }
        else {
          param_3 = 2;
        }
      }
      local_5c[1] = (void *)param_6;
      local_5c[2] = (void *)param_8;
      local_5c[3] = (void *)param_10;
      local_4c = param_12;
      local_48 = param_14;
      local_44 = param_16;
      local_40 = param_18;
      local_3c = param_20;
      local_38 = param_22;
      local_34 = param_24;
      local_5c[0] = param_4;
      iVar6 = FUN_4159f180(param_1);
      iVar7 = QMetaObject::methodOffset(*(QMetaObject **)param_1);
      p_Var13 = *(_func_void_QObject_ptr_Call_int_void_ptr_ptr **)(*(QMetaObject **)param_1 + 0xc);
      if (param_3 == 1) {
        if (p_Var13 == (_func_void_QObject_ptr_Call_int_void_ptr_ptr *)0x0) {
          uVar8 = QMetaObject::metacall(param_2,0,iVar6 + iVar7);
          return uVar8 >> 0x1f;
        }
        (*p_Var13)(param_2,0,iVar6,local_5c);
      }
      else if (param_3 == 2) {
        if (param_4 != (void *)0x0) {
          local_98 = 0x880;
          local_94 =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qmetaobject.cpp"
          ;
          local_9c = 1;
          local_90 =
          "bool QMetaMethod::invoke(QObject*, Qt::ConnectionType, QGenericReturnArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument) const"
          ;
          local_8c = "default";
          QMessageLogger::warning
                    ((char *)&local_9c,
                     "QMetaMethod::invoke: Unable to invoke methods with return values in queued connections"
                    );
          return 0;
        }
        __size = iVar3 << 2;
        __ptr = malloc(__size);
        if (__ptr == (void **)0x0) {
          qBadAlloc();
        }
        __ptr_00 = malloc(__size);
        piVar12 = extraout_r1;
        if (__ptr_00 == (int *)0x0) {
          qBadAlloc();
        }
        *__ptr_00 = 0;
        *__ptr = (void *)0x0;
        iVar4 = 1;
        for (local_a8 = 1; iVar5 = local_a8, local_a8 < iVar3; local_a8 = local_a8 + 1) {
          iVar9 = QMetaType::type((QMetaType *)local_88[local_a8],(char *)piVar12);
          iVar1 = local_a8;
          __ptr_00[iVar5] = iVar9;
          piVar12 = __ptr_00 + local_a8;
          if ((QMetaType *)__ptr_00[local_a8] == (QMetaType *)0x0) {
            if ((local_5c[local_a8] != (void *)0x0) &&
               (local_a4 = piVar12, local_a0 = &local_a8,
               QMetaObject::metacall(param_2,0xc,iVar6 + iVar7,&local_a4), piVar12 = extraout_r1_00,
               __ptr_00[local_a8] == -1)) {
              local_9c = 1;
              local_98 = 0x898;
              local_94 =
              "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qmetaobject.cpp"
              ;
              local_90 =
              "bool QMetaMethod::invoke(QObject*, Qt::ConnectionType, QGenericReturnArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument) const"
              ;
              local_8c = "default";
              QMessageLogger::warning
                        ((char *)&local_9c,
                         "QMetaMethod::invoke: Unable to handle unregistered datatype \'%s\'",
                         local_88[local_a8]);
              for (iVar3 = 1; iVar3 < local_a8; iVar3 = iVar3 + 1) {
                if ((__ptr_00[iVar3] != 0) && (__ptr[iVar3] != (void *)0x0)) {
                  QMetaType::destroy(__ptr_00[iVar3],__ptr[iVar3]);
                }
              }
              free(__ptr_00);
              free(__ptr);
              return 0;
            }
          }
          else {
            iVar4 = iVar4 + 1;
            uVar14 = QMetaType::create((QMetaType *)__ptr_00[local_a8],(int)local_5c[local_a8],
                                       auStack_30 + local_a8 * 4);
            piVar12 = (int *)((ulonglong)uVar14 >> 0x20);
            __ptr[iVar1] = (void *)uVar14;
          }
        }
        pQVar10 = operator_new(0x30);
        QMetaCallEvent::QMetaCallEvent
                  (pQVar10,(ushort)iVar7,(ushort)iVar6,p_Var13,(QObject *)0x0,-1,iVar4,__ptr_00,
                   __ptr,(QSemaphore *)0x0);
        QCoreApplication::postEvent(param_2,(QEvent *)pQVar10,0);
      }
      else {
        if (iVar4 == iVar5) {
          local_98 = 0x8aa;
          local_9c = 1;
          local_94 =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qmetaobject.cpp"
          ;
          local_90 =
          "bool QMetaMethod::invoke(QObject*, Qt::ConnectionType, QGenericReturnArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument) const"
          ;
          local_8c = "default";
          uVar11 = QMetaObject::className(*(QMetaObject **)param_1);
          QMessageLogger::warning
                    ((char *)&local_9c,
                     "QMetaMethod::invoke: Dead lock detected in BlockingQueuedConnection: Receiver is %s(%p)"
                     ,uVar11,param_2);
        }
        QSemaphore::QSemaphore((QSemaphore *)&local_9c,0);
        pQVar10 = operator_new(0x30);
        QMetaCallEvent::QMetaCallEvent
                  (pQVar10,(ushort)iVar7,(ushort)iVar6,p_Var13,(QObject *)0x0,-1,0,(int *)0x0,
                   local_5c,(QSemaphore *)&local_9c);
        QCoreApplication::postEvent(param_2,(QEvent *)pQVar10,0);
        QSemaphore::acquire((int)&local_9c);
        QSemaphore::~QSemaphore((QSemaphore *)&local_9c);
      }
      return 1;
    }
  }
  return 0;
}
