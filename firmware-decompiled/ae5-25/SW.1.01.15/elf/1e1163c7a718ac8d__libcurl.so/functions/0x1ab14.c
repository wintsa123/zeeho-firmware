// 功能：功能未能确认；函数体调用了 FUN_0001cf0c。
// 名称：FUN_0001ab14
// 地址：0x1ab14
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001ab14(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  if (((iVar1 == 0) && ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x14) << 0x1f) < 0)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x14) << 0x1f))) {
    uVar2 = FUN_0001cf0c(param_1,param_2);
    *param_3 = uVar2;
    return 0x10000;
  }
  return iVar1;
}
