// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4157fc0e、FUN_4157fc50、FUN_41588aba、QSortFilterProxyModelPrivate::source_to_proxy、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_4158a75a，根据条件分支处理。
// 名称：FUN_4158a73e
// 地址：0x4158a73e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4158a73e(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = FUN_4157fc0e(param_3);
  if (iVar1 == 0) {
    param_1[2] = 0;
    *param_1 = -1;
    param_1[1] = -1;
    iVar2 = 0;
LAB_4158a75a:
    param_1[3] = iVar2;
  }
  else {
    if (*(int *)(param_2 + 0x58) == param_3[3]) {
      FUN_4157fc50(&local_2c,param_3);
      iVar1 = FUN_41588aba(param_2,&local_2c);
      iVar1 = *(int *)(iVar1 + 0x18);
      iVar3 = *(int *)(iVar1 + 8);
      if (*param_3 < *(int *)(iVar3 + 4)) {
        iVar4 = *(int *)(iVar1 + 0xc);
        if (((param_3[1] < *(int *)(iVar4 + 4)) &&
            (iVar3 = *(int *)(iVar3 + *param_3 * 4 + *(int *)(iVar3 + 0xc)), iVar3 != -1)) &&
           (iVar4 = *(int *)(iVar4 + param_3[1] * 4 + *(int *)(iVar4 + 0xc)), iVar4 != -1)) {
          iVar2 = *(int *)(param_2 + 4);
          *param_1 = iVar3;
          param_1[1] = iVar4;
          param_1[2] = iVar1;
          goto LAB_4158a75a;
        }
      }
    }
    else {
      local_2c = 1;
      uStack_28 = 0x18d;
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/itemmodels/qsortfilterproxymodel.cpp"
      ;
      local_20 =
      "QModelIndex QSortFilterProxyModelPrivate::source_to_proxy(const QModelIndex&) const";
      local_1c = "default";
      QMessageLogger::warning();
      FUN_414f55f2(auStack_30,
                   "QSortFilterProxyModel: index from wrong model passed to mapFromSource");
      FUN_414fc978(auStack_30);
    }
    *param_1 = -1;
    param_1[1] = -1;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return param_1;
}
