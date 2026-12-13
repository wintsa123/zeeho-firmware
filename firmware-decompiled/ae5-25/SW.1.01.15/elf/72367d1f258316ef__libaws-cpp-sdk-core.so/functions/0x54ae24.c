// 功能：功能未能确认；函数体调用了 FUN_00549db8、FUN_00549e04。
// 名称：FUN_0054ae24
// 地址：0x54ae24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_0054ae24(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *local_c;

  iVar3 = param_2[1];
  local_c = (undefined1 *)param_2[1];
  iVar2 = param_2[1];
  iVar4 = *param_2;
  while ((local_c < (undefined1 *)(iVar4 + iVar2) &&
         (((iVar1 = FUN_00549db8(*local_c), iVar1 == 0 ||
           ((undefined1 *)(iVar4 + iVar2) <= local_c + 1)) ||
          (iVar1 = FUN_00549e04(local_c[1]), iVar1 == 0))))) {
    local_c = local_c + 1;
  }
  *param_1 = (int)local_c - param_2[1];
  param_1[1] = iVar3;
  return param_1;
}
