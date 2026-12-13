// 功能：功能未能确认；函数体调用了 FUN_0008a270。
// 名称：FUN_0008a270
// 地址：0x8a270
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0008a270(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_2 + 0x50);
  iVar2 = 0;
  if (iVar1 != 0) {
    if (iVar1 == param_1) {
      iVar2 = param_2;
    }
    else if ((int)(*(uint *)(iVar1 + 0x30) << 0x16) < 0) {
      iVar2 = 0;
    }
    else {
      *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) | 0x200;
      iVar2 = FUN_0008a270();
      *(uint *)(*(int *)(param_2 + 0x50) + 0x30) =
           *(uint *)(*(int *)(param_2 + 0x50) + 0x30) ^ 0x200;
    }
  }
  return iVar2;
}
