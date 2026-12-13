// 功能：功能未能确认；函数体调用了 FUN_00503568。
// 名称：FUN_004dda1c
// 地址：0x4dda1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004dda1c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_40 = *(undefined4 *)(param_2 + 0x20);
  uStack_3c = *(undefined4 *)(param_2 + 0x24);
  uStack_38 = *(undefined4 *)(param_2 + 0x28);
  uStack_34 = *(undefined4 *)(param_2 + 0x2c);
  local_30 = *(undefined4 *)(param_2 + 0x30);
  uStack_2c = *(undefined4 *)(param_2 + 0x34);
  uStack_28 = *(undefined4 *)(param_2 + 0x38);
  uStack_24 = *(undefined4 *)(param_2 + 0x3c);
  local_20 = *(undefined4 *)(param_2 + 0x40);
  uStack_1c = *(undefined4 *)(param_2 + 0x44);
  uStack_18 = *(undefined4 *)(param_2 + 0x48);
  uStack_14 = *(undefined4 *)(param_2 + 0x4c);
  iVar1 = FUN_00503568(param_1 + 0x248,&local_40,&local_30,&local_20);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
