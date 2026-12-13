// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x28 处的操作。
// 名称：FUN_0005f884
// 地址：0x5f884
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0005f884(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x24) == 0) && (*(int *)(param_1 + 0x28) == 0)) {
    iVar1 = FUN_0005fb20(param_1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x28) = 1;
      FUN_00020326(3,0x74,0x6d,"bn_ctx.c",0x12a);
      iVar1 = 0;
    }
    else {
      FUN_0002e2f2(iVar1,0);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
