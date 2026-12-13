// 功能：功能未能确认；通过 *piVar1 + 0x3c 处的函数指针间接调用。
// 名称：FUN_418aa0d4
// 地址：0x418aa0d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418aa0d4(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iStack_20;
  undefined4 local_1c;

  iStack_20 = param_1;
  local_1c = param_2;
  piVar1 = (int *)FUN_418a9454();
  (**(code **)(*piVar1 + 0x3c))(piVar1,param_2);
  if ((DAT_41a3a5f0 == 0) || (DAT_41a3a5f0 == param_1)) {
    FUN_418b4e60(&iStack_20,param_1);
    local_1c = *(undefined4 *)(DAT_41a3a5f8 + 8);
    *(undefined4 **)(DAT_41a3a5f8 + 8) = &QHashData::shared_null;
    FUN_418b5324(&local_1c);
    local_1c = *(undefined4 *)(DAT_41a3a5f8 + 0xc);
    *(undefined4 **)(DAT_41a3a5f8 + 0xc) = &QHashData::shared_null;
    FUN_418b5354(&local_1c);
    local_1c = *(undefined4 *)(DAT_41a3a5f8 + 0x10);
    *(undefined4 **)(DAT_41a3a5f8 + 0x10) = &QHashData::shared_null;
    FUN_418b5384(&local_1c);
    local_1c = QCoreApplication::self;
    FUN_418b61bc(DAT_41a3a5f8 + 0x18,&local_1c);
    FUN_418b4e78(&iStack_20);
  }
  return;
}
