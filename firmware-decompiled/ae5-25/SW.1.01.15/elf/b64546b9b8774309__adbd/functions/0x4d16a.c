// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_0004d16a
// 地址：0x4d16a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d16a(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(int *)(param_1 + 4) == 0) || (iVar1 = FUN_000765ae(param_1,0), -1 < iVar1)) {
    if ((*(int *)(param_2 + 4) == 0) || (iVar1 = FUN_000765ae(param_2,0), -1 < iVar1)) {
      if (*(int *)(param_1 + 0x10) < *(int *)(param_2 + 0x10)) {
        uVar2 = 0x2f;
      }
      else {
        iVar1 = memcmp(*(void **)(param_2 + 0xc),*(void **)(param_1 + 0xc),
                       *(size_t *)(param_2 + 0x10));
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0x2f;
        }
      }
    }
    else {
      uVar2 = 0x11;
    }
  }
  else {
    uVar2 = 0x11;
  }
  return uVar2;
}
