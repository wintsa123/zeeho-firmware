// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b0c4ce、FUN_41b0bcb0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0c52e
// 地址：0x41b0c52e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b0c52e(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_41b0c4ce();
  if (*(int *)(*param_1 + 0xc) != 0) {
    iVar3 = 0;
    iVar2 = *(int *)(*param_1 + 0xc);
    do {
      iVar1 = FUN_41b0bcb0(iVar2 + 0xc,param_2);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 4);
        iVar3 = iVar2;
      }
      else {
        iVar1 = *(int *)(iVar2 + 8);
      }
      iVar2 = iVar1;
    } while (iVar1 != 0);
    if ((iVar3 != 0) && (iVar2 = FUN_41b0bcb0(param_2,iVar3 + 0xc), iVar2 == 0)) {
      return iVar3;
    }
  }
  return *param_1 + 8;
}
