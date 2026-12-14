// 功能：shash 异步适配 import：复制 tfm 状态并调用底层 shash 的 import 回调。
// 名称：shash_async_import
// 地址：0xc0508e8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shash_async_import(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x40);
  *(int *)(param_1 + 0x40) = iVar2;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x14);
  if (*(int *)(iVar2 + 0x40) << 0x1f < 0) {
    return 0xffffff82;
  }
                    /* WARNING: Could not recover jumptable at 0xc0508ea8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)(iVar2 + 0x60) + -0x68))(param_1 + 0x40);
  return uVar1;
}
