// 功能：功能未能确认；函数体调用了 FUN_0004740e、FUN_00047456。
// 名称：xmlListRemoveFirst
// 地址：0x4760c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlListRemoveFirst(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (iVar2 = FUN_0004740e(), iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    FUN_00047456(*(undefined4 *)(param_1 + 4),iVar2);
    uVar1 = 1;
  }
  return uVar1;
}
