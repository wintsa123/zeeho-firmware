// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x20 处的操作。
// 名称：FUN_00029c30
// 地址：0x29c30
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00029c30(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  uVar1 = FUN_0003a91c(param_2,param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  iVar2 = FUN_0003ab1c(uVar1,param_2);
  if (iVar2 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerToolSetting.cpp","initShareMem",
                 0x5c,"alloc for sharemem(%d) failed\n",param_2);
    uVar1 = 0xfffff833;
  }
  else {
    *(int *)(param_1 + 0x10) = iVar2;
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x14) = param_2;
  }
  return uVar1;
}
