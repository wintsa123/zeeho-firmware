// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002ad9c、DataMemoryBarrier、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_00022f3c，操作全局量 LAB_0004177c、DAT_000591fc，根据条件分支处理。
// 名称：FUN_00041750
// 地址：0x41750
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00041750(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char acStack_1c [4];

  if (param_1 != 0xc) {
    if (param_1 != 10) {
      return;
    }
    puVar2 = (undefined4 *)*param_3;
    piVar3 = (int *)param_3[1];
    if ((*piVar3 == 0x41701) && (piVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if ((*piVar3 == 0x41711) && (piVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (*piVar3 != 0x41731) {
      return;
    }
    if (piVar3[1] == 0) {
      *puVar2 = 2;
      return;
    }
    return;
  }
  piVar3 = (int *)*param_3;
  if (param_2 == 1) {
    if (*(int *)param_3[1] == 0) {
LAB_0004177c:
      iVar1 = FUN_0002ad9c();
      *piVar3 = iVar1;
      return;
    }
  }
  else if (param_2 == 2) {
    if (*(int *)param_3[1] == 0) {
      DataMemoryBarrier(0x1f);
      if (DAT_000591fc == 0) {
        QMetaObject::normalizedType(acStack_1c);
        iVar1 = QMetaType::registerNormalizedType
                          (acStack_1c,FUN_0003c4f6 + 1,FUN_0003bde6 + 1,FUN_0003c52a + 1,
                           FUN_0003be0a + 1,0x10,0x103,0);
        FUN_00022f3c(acStack_1c);
        DataMemoryBarrier(0x1f);
        DAT_000591fc = iVar1;
      }
      *piVar3 = DAT_000591fc;
      return;
    }
    if (*(int *)param_3[1] == 1) goto LAB_0004177c;
  }
  *piVar3 = -1;
  return;
}
