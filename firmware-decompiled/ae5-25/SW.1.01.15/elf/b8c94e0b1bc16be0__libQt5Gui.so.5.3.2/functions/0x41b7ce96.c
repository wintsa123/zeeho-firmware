// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7df06、FUN_41b7df22，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b7ce96
// 地址：0x41b7ce96
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7ce96(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41b7df06();
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((*(byte *)(iVar1 + 0x38) & 6) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  FUN_41b7df22(param_1 + 0x360,0x20000,uVar2);
  return;
}
