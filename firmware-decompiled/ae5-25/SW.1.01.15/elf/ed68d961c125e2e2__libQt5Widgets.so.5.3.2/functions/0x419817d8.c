// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41981294、FUN_419812d8、FUN_41981f18、FUN_41981218、VectorSignedToFloat，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_419817d8
// 地址：0x419817d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419817d8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  undefined4 uVar5;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = FUN_41981294();
  if (iVar1 != -1) {
    iVar2 = FUN_419812d8(param_1,iVar1);
    if (iVar2 != -1) {
      fVar4 = (float)FUN_41981f18(param_1,iVar2,iVar1);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar4 != 1.0) {
        FUN_41981218((1.0 - fVar4) / fVar4,param_1,iVar2,iVar2);
      }
      for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0xc); iVar3 = iVar3 + 1) {
        if (iVar3 != iVar2) {
          fVar4 = (float)FUN_41981f18(param_1,iVar3,iVar1);
          FUN_41981218(-fVar4,param_1,iVar3,iVar2);
        }
      }
      uVar5 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      FUN_41981f2a(uVar5,param_1,iVar2,0);
      return 1;
    }
    local_2c = 1;
    uStack_28 = 0x1e2;
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qsimplex_p.cpp";
    local_20 = "bool QSimplex::iterate()";
    local_1c = "default";
    QMessageLogger::warning();
    FUN_4187f7ea(auStack_30,"QSimplex: Unbounded problem!");
    FUN_418749ba(auStack_30);
  }
  return 0;
}
