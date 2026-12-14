// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c4c52、FUN_000c5572，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009c738
// 地址：0x9c738
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009c738(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (*(undefined4 **)(param_1 + 0x464) == (undefined4 *)0x0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x474);
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x124);
  uVar1 = FUN_000c4c52(**(undefined4 **)(param_1 + 0x464),iVar3,0,*(undefined4 *)(param_1 + 0x45c),
                       *(undefined4 *)(param_1 + 0x460),param_2,param_3);
  uVar2 = FUN_000c4c52(**(undefined4 **)(param_1 + 0x464),iVar4 * 0x14 + iVar3,0,
                       *(undefined4 *)(param_1 + 0x45c),*(undefined4 *)(param_1 + 0x460));
  FUN_000c5572(**(undefined4 **)(param_1 + 0x464),uVar1,uVar2);
  return;
}
