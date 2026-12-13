// 功能：功能未能确认；函数体调用了 FUN_0008b934、FUN_00097610。
// 名称：FUN_0009662e
// 地址：0x9662e
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009662e(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0008b934();
  iVar2 = FUN_00097610(iVar1 + 2);
  *(undefined1 *)(iVar2 + iVar1 + 1) = 0;
  FUN_0009d99a(iVar2,param_1,iVar1 + 1);
  FUN_0009655a(iVar2,0x20,0);
  return iVar2;
}
