// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b139e0、FUN_41b14e64、QtPrivate::QStringList_contains、FUN_41ad6cfe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b15290
// 地址：0x41b15290
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b15290(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(*param_2 + 4) != 0) {
    uVar1 = FUN_41b139e0();
    iVar2 = FUN_41b14e64(uVar1,param_1,0);
    if (iVar2 != 0) {
      iVar3 = QtPrivate::QStringList_contains(iVar2 + 8,param_2,0);
      if (iVar3 == 0) {
        FUN_41ad6cfe(iVar2 + 8,param_2);
        return;
      }
    }
  }
  return;
}
