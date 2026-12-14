// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 VectorSignedToFloat、FUN_41b7926c、FUN_41ad6ade、FUN_41b79370、FUN_41ad6a76，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b7948c
// 地址：0x41b7948c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7948c(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  uint in_fpscr;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *local_24;
  int *piStack_20;

  uVar3 = param_2[1];
  uVar2 = *param_2;
  *(undefined4 *)(param_1 + 8) = 0x1e;
  uVar3 = VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(param_1 + 0x24) = 1;
  uVar2 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  local_24 = param_2;
  piStack_20 = param_3;
  FUN_41b7926c((QString *)&local_24,param_1 + 0x1c,1,0x1e,param_1);
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 **)(param_1 + 4) = local_24;
  local_24 = (undefined4 *)iVar1;
  FUN_41ad6ade((QString *)&local_24);
  if (*(int *)(*param_3 + 4) == 0) {
    FUN_41b79370((QString *)&local_24,param_1 + 0x1c,*(undefined4 *)(param_1 + 0x24));
  }
  else {
    local_24 = (undefined4 *)*param_3;
    FUN_41ad6a76();
  }
  QString::operator=((QString *)(param_1 + 0x14),(QString *)&local_24);
  FUN_41ad6ade((QString *)&local_24);
  uVar2 = *param_2;
  uVar3 = param_2[1];
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  return;
}
