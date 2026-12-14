// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4159840c、FUN_4159633c、QLibraryPrivate::load、QMessageLogger::debug、FUN_414f55f2，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41596864
// 地址：0x41596864
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41596864(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*param_1 == 0) {
    if (*(int *)(param_1[1] + 4) != 0) {
      iVar3 = FUN_4159840c();
      iVar1 = FUN_4159633c();
      if (iVar1 != 0) {
        local_24 = 1;
        uStack_20 = 0x215;
        local_1c =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/plugin/qlibrary.cpp"
        ;
        local_18 = "bool QLibraryPrivate::load()";
        local_14 = "default";
        QMessageLogger::debug();
        uVar2 = FUN_414f55f2(auStack_28,"loaded library");
        FUN_414f5592(uVar2,param_1 + 1);
        FUN_414fc978(auStack_28);
      }
      if (iVar3 != 0) {
        FUN_414f55b6(param_1 + 0xc);
        FUN_414f55b6(param_1 + 0xb);
        return iVar3;
      }
    }
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
    FUN_414f55b6(param_1 + 0xc);
  }
  return iVar3;
}
