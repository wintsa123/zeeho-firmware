// 功能：功能未能确认；函数体调用了 FUN_00020326。
// 名称：FUN_00081d80
// 地址：0x81d80
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00081d80(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x14) == 0)) ||
     (*(int *)(*(int *)(param_1 + 0x14) + 4) == 0)) {
    FUN_00020326(0x22,0x8e,0x94,"v3_conf.c",0x191);
    uVar1 = 0;
  }
  else if (*(int *)(*(int *)(param_1 + 0x14) + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0x14) + 4))(*(undefined4 *)(param_1 + 0x18),param_2);
  }
  return uVar1;
}
