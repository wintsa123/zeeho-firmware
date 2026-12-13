// 功能：功能未能确认；通过 iVar2 + 0x34 处的函数指针间接调用。
// 名称：netdev_queue_namespace
// 地址：0xc063acec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_queue_namespace(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + -0xc) + 1000);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x30) == 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc063ad00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(iVar2 + 0x34))(*(int *)(param_1 + -0xc) + 0x2c8);
  return uVar1;
}
