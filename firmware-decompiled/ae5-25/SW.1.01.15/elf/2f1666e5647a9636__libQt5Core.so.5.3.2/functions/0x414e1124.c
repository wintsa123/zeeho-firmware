// 功能：实现 finish：处理相关业务逻辑；调用 QThreadStorageData::finish、FUN_414e0e48、FUN_414e14b4、FUN_414e1484、QMutex::lock，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 DAT_4178d438，根据条件分支处理。
// 名称：finish
// 地址：0x414e1124
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadStorageData::finish(void**) */

void QThreadStorageData::finish(void **param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  void *pvVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  undefined *local_40;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  if (((param_1 != (void **)0x0) && (*(int *)((int)*param_1 + 4) != 0)) &&
     (iVar1 = FUN_414e0e48(), iVar1 != 0)) {
    while (puVar5 = *param_1, *(int *)(puVar5 + 4) != 0) {
      pcVar8 = (code *)0x0;
      FUN_414e14b4(param_1);
      pvVar6 = *param_1;
      iVar1 = *(int *)((int)pvVar6 + 0xc) + *(int *)((int)pvVar6 + 4) * 4;
      iVar9 = *(int *)((int)pvVar6 + iVar1 + -4);
      *(undefined4 *)((int)pvVar6 + iVar1 + -4) = 0;
      uVar7 = *(int *)((int)*param_1 + 4) - 1;
      FUN_414e1484(param_1,uVar7);
      if (iVar9 != 0) {
        local_40 = &DAT_4178d438;
        QMutex::lock();
        local_40 = (undefined *)((uint)local_40 | 1);
        piVar2 = (int *)FUN_414e0e48();
        iVar1 = *piVar2;
        if (uVar7 < *(uint *)(iVar1 + 4)) {
          pcVar8 = *(code **)(iVar1 + uVar7 * 4 + *(int *)(iVar1 + 0xc));
        }
        FUN_414e0e34(&local_40);
        if (pcVar8 == (code *)0x0) {
          iVar1 = QThread::currentThread();
          if (iVar1 != 0) {
            local_3c[0] = '\x01';
            local_3c[1] = '\0';
            local_3c[2] = '\0';
            local_3c[3] = '\0';
            local_3c[4] = -0x39;
            local_3c[5] = '\0';
            local_3c[6] = '\0';
            local_3c[7] = '\0';
            local_34 =
            "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qthreadstorage.cpp"
            ;
            local_30 = "static void QThreadStorageData::finish(void**)";
            local_2c = "default";
            uVar3 = QThread::currentThread();
            QMessageLogger::warning
                      (local_3c,"QThreadStorage: Thread %p exited after QThreadStorage %d destroyed"
                       ,uVar3,uVar7);
          }
        }
        else {
          (*pcVar8)(iVar9);
          if ((int)uVar7 < *(int *)((int)*param_1 + 4)) {
            puVar4 = (undefined4 *)FUN_414e14e4(param_1,uVar7);
            *puVar4 = 0;
          }
        }
        FUN_414e0e34(&local_40);
      }
    }
    *param_1 = QArrayData::shared_null;
    local_40 = puVar5;
    FUN_414e14fa(local_3c,param_1);
    FUN_414e138e(local_3c);
    FUN_414e138e(&local_40);
  }
  return;
}
