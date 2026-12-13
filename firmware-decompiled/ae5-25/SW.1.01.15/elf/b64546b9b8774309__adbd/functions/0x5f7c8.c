// 功能：功能未能确认；函数体调用了 FUN_0005f952、FUN_00020326。
// 名称：FUN_0005f7c8
// 地址：0x5f7c8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0005f7c8(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x24) == 0) && (*(int *)(param_1 + 0x28) == 0)) {
    iVar1 = FUN_0005f952(param_1 + 0x14,*(undefined4 *)(param_1 + 0x20));
    if (iVar1 == 0) {
      FUN_00020326(3,0x81,0x6d,"bn_ctx.c",0x108);
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    }
  }
  else {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  return;
}
