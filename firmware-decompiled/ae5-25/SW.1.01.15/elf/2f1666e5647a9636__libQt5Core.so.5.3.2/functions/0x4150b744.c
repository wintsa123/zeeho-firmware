// 功能：实现 internalSafetyCheckRemove：清理、释放相关资源或注销对象；调用 QtSharedPointer::internalSafetyCheckRemove、FUN_4150b52a、QMutex::lock、FUN_4150b5c4、FUN_4150b4be，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 DAT_4178d550，根据条件分支处理。
// 名称：internalSafetyCheckRemove
// 地址：0x4150b744
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtSharedPointer::internalSafetyCheckRemove(void const*) */

void QtSharedPointer::internalSafetyCheckRemove(void *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int extraout_r1;
  int extraout_r1_00;
  Node *pNVar3;
  int iVar4;
  Node *pNVar5;
  int iVar6;
  void *local_34;
  uint local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((-2 < DAT_4178d550) && (local_34 = param_1, uVar1 = FUN_4150b52a(), uVar1 != 0)) {
    iVar6 = uVar1 + 4;
    local_30 = uVar1;
    QMutex::lock();
    local_30 = local_30 | 1;
    FUN_4150b5c4(iVar6);
    puVar2 = (undefined4 *)FUN_4150b4be(iVar6,&local_34,0);
    pNVar3 = (Node *)*puVar2;
    FUN_4150b5c4(iVar6);
    if (pNVar3 == *(Node **)(uVar1 + 4)) {
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = -0x5e;
      local_2c[5] = '\x05';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qsharedpointer.cpp"
      ;
      local_20 = "void QtSharedPointer::internalSafetyCheckRemove(const void*)";
      local_1c = "default";
                    /* WARNING: Subroutine does not return */
      QMessageLogger::fatal
                (local_2c,
                 "QSharedPointer: internal self-check inconsistency: pointer %p was not tracked. To use QT_SHAREDPOINTER_TRACK_POINTERS, you have to enable it throughout in your code."
                 ,local_34);
    }
    iVar4 = uVar1 + 8;
    FUN_4150b9f8(iVar4);
    puVar2 = (undefined4 *)FUN_4150b9b4(iVar4,pNVar3 + 0xc,0);
    FUN_4150ba48(iVar4,*puVar2);
    pNVar5 = *(Node **)(uVar1 + 4);
    if (pNVar3 != pNVar5) {
      if (1 < *(uint *)(pNVar5 + 8)) {
        __aeabi_uidivmod(*(undefined4 *)(pNVar3 + 4),*(undefined4 *)(pNVar5 + 0x18));
        iVar4 = 0;
        for (pNVar5 = *(Node **)(*(int *)(pNVar5 + 4) + extraout_r1 * 4); pNVar5 != pNVar3;
            pNVar5 = (Node *)QHashData::nextNode(pNVar5)) {
          iVar4 = iVar4 + 1;
        }
        FUN_4150b5c4(iVar6);
        pNVar3 = *(Node **)(*(int *)(*(int *)(uVar1 + 4) + 4) + extraout_r1 * 4);
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          pNVar3 = (Node *)QHashData::nextNode(pNVar3);
        }
      }
      QHashData::nextNode(pNVar3);
      iVar6 = *(int *)(uVar1 + 4);
      __aeabi_uidivmod(*(undefined4 *)(pNVar3 + 4),*(undefined4 *)(iVar6 + 0x18));
      pNVar5 = (Node *)(*(int *)(iVar6 + 4) + extraout_r1_00 * 4);
      while (pNVar3 != *(Node **)pNVar5) {
        pNVar5 = *(Node **)pNVar5;
      }
      *(int *)pNVar5 = *(int *)pNVar3;
      QHashData::freeNode(*(QHashData **)(uVar1 + 4),pNVar3);
      *(int *)(*(int *)(uVar1 + 4) + 0xc) = *(int *)(*(int *)(uVar1 + 4) + 0xc) + -1;
    }
    FUN_4150b516(&local_30);
  }
  return;
}
