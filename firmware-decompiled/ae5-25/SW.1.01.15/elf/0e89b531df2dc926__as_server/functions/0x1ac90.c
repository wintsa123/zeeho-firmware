// 功能：功能未能确认；通过 *param_1 + 0x70 处的函数指针间接调用。
// 名称：FUN_0001ac90
// 地址：0x1ac90
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined1 FUN_0001ac90(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_31;
  undefined1 *local_30;
  undefined4 uStack_2c;
  undefined1 local_28 [16];

  local_31 = 100;
  iVar1 = FUN_0003895c(param_1 + 0x3b,param_2,&local_31);
  if ((iVar1 != 0) && (param_1[0x51] != 0)) {
    uStack_2c = 0;
    local_28[0] = 0;
    local_30 = local_28;
    (**(code **)(*param_1 + 0x70))(param_1,param_2,&local_30);
    (**(code **)(*(int *)param_1[0x51] + 8))
              ((int *)param_1[0x51],&DAT_0003d15c,param_2,local_30,&local_31);
    if (local_30 != local_28) {
      operator_delete(local_30);
    }
  }
  return local_31;
}
