// 功能：功能未能确认；函数体调用了 FUN_00075e26。
// 名称：FUN_00075e26
// 地址：0x75e26
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00075e26(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x50);
  iVar1 = 0;
  if (iVar2 != 0) {
    if (iVar2 == param_1) {
      iVar1 = param_2;
    }
    else if ((int)(*(uint *)(iVar2 + 0x30) << 0x16) < 0) {
      iVar1 = 0;
    }
    else {
      *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) | 0x200;
      iVar1 = FUN_00075e26();
      *(uint *)(*(int *)(param_2 + 0x50) + 0x30) =
           *(uint *)(*(int *)(param_2 + 0x50) + 0x30) ^ 0x200;
    }
  }
  return iVar1;
}
