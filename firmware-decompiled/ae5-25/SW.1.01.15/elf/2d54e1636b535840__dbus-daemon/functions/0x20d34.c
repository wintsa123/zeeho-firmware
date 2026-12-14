// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020cc4、FUN_0002abc8、FUN_0002ab60、FUN_0002fb48、FUN_000269c8，操作全局量 LAB_00020d94，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020d34
// 地址：0x20d34
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00020d34(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (*(int *)(param_1 + 0x28) == 0) {
    param_3 = param_3 & 0xfffffffe;
  }
  uVar4 = param_4;
  if ((param_3 & 4) == 0) {
    uVar4 = 0;
  }
  iVar1 = FUN_00020cc4(param_1,uVar4);
  if (iVar1 == 0) {
    return;
  }
  if (param_2 != 0) {
    iVar1 = FUN_0002abc8(param_2);
    if (iVar1 != 0) goto LAB_00020d94;
    iVar1 = FUN_0002ab60(param_2);
    iVar2 = FUN_0002fb48(param_1 + 0x1c);
    do {
      if (iVar2 == 0) break;
      iVar3 = FUN_000269c8(*(undefined4 *)(iVar2 + 8));
      if (iVar1 == iVar3) goto LAB_00020d94;
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != *(int *)(param_1 + 0x1c));
  }
  FUN_0002d798(*(undefined4 *)(param_1 + 0x34),param_3,param_4);
LAB_00020d94:
  FUN_0002cfd4(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x84) = 0;
  FUN_0002d020(*(undefined4 *)(param_1 + 0x14));
  FUN_0002cfe4(*(undefined4 *)(param_1 + 0x10));
  return;
}
