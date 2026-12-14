// 功能：实现 applicationFontFamilies：处理相关业务逻辑；调用 QFontDatabase::applicationFontFamilies、FUN_41b13978、FUN_41ad9c3a、FUN_41b139e0、FUN_41b174c8，根据条件分支处理，返回处理结果。
// 名称：applicationFontFamilies
// 地址：0x41b15058
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::applicationFontFamilies(int) */

int QFontDatabase::applicationFontFamilies(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_r1;
  undefined4 *in_r2;
  undefined4 *in_r3;
  int iStack_28;
  undefined4 *local_24;
  undefined4 *puStack_20;
  undefined4 *local_1c;

  iStack_28 = param_1;
  local_24 = in_r1;
  puStack_20 = in_r2;
  local_1c = in_r3;
  uVar1 = FUN_41b13978();
  FUN_41ad9c3a(&iStack_28,uVar1);
  iVar2 = FUN_41b139e0();
  iVar2 = *(int *)(iVar2 + 8);
  if (in_r1 < *(undefined4 **)(iVar2 + 4)) {
    FUN_41b174c8(&local_24,iVar2 + (int)in_r1 * 0xc + *(int *)(iVar2 + 0xc));
  }
  else {
    local_24 = &QArrayData::shared_null;
    puStack_20 = &QArrayData::shared_null;
    local_1c = &QListData::shared_null;
  }
  FUN_41ada9fe(param_1,&local_1c);
  FUN_41b1746e(&local_24);
  FUN_41b138c0(&iStack_28);
  return param_1;
}
