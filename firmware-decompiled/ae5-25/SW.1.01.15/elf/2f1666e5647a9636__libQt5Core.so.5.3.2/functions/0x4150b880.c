// 功能：实现 internalSafetyCheckAdd：检查条件或比较数据并返回判断结果；调用 QtSharedPointer::internalSafetyCheckAdd、FUN_4150b52a、QMutex::lock、FUN_4150b9b4、QMessageLogger::fatal，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 DAT_4178d550，根据条件分支处理。
// 名称：internalSafetyCheckAdd
// 地址：0x4150b880
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtSharedPointer::internalSafetyCheckAdd(void const*, void const volatile*) */

void QtSharedPointer::internalSafetyCheckAdd(void *param_1,void *param_2)

{
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  QHashData *this;
  int *piVar4;
  int iVar5;
  void *local_48;
  void *local_44;
  uint local_40;
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((-2 < DAT_4178d550) &&
     (local_48 = param_2, local_44 = param_1, uVar2 = FUN_4150b52a(), uVar2 != 0)) {
    local_40 = uVar2;
    QMutex::lock();
    local_40 = local_40 | 1;
    if (*(int *)(*(int *)(uVar2 + 8) + 0xc) != 0) {
      piVar3 = (int *)FUN_4150b9b4(uVar2 + 8,&local_48,0);
      if ((*piVar3 != *(int *)(uVar2 + 8)) && (*(int *)(*piVar3 + 0xc) != 0)) {
        local_3c[0] = 1;
        local_3c[1] = 0x586;
        local_34 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qsharedpointer.cpp"
        ;
        local_30 = "void QtSharedPointer::internalSafetyCheckAdd(const void*, const volatile void*)"
        ;
        local_2c = "default";
                    /* WARNING: Subroutine does not return */
        QMessageLogger::fatal
                  ((char *)local_3c,
                   "QSharedPointer: internal self-check failed: pointer %p was already tracked by another QSharedPointer object %p"
                   ,local_48);
      }
    }
    pvVar1 = local_48;
    iVar5 = uVar2 + 4;
    FUN_4150b5c4(iVar5);
    piVar3 = (int *)FUN_4150b4be(iVar5,&local_44,local_3c);
    this = (QHashData *)*piVar3;
    if (this == *(QHashData **)(uVar2 + 4)) {
      if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
        QHashData::rehash(this,*(short *)(this + 0x16) + 1);
        piVar3 = (int *)FUN_4150b4be(iVar5,&local_44,local_3c);
      }
      piVar4 = (int *)QHashData::allocateNode(*(QHashData **)(uVar2 + 4),4);
      iVar5 = *piVar3;
      piVar4[2] = (int)local_44;
      *piVar4 = iVar5;
      piVar4[1] = local_3c[0];
      piVar4[3] = (int)pvVar1;
      iVar5 = *(int *)(uVar2 + 4);
      *piVar3 = (int)piVar4;
      *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
    }
    else {
      *(void **)(this + 0xc) = pvVar1;
    }
    FUN_4150bad0(uVar2 + 8,&local_48,&local_44);
    FUN_4150b516(&local_40);
  }
  return;
}
