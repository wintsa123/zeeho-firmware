// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0004054e
// 地址：0x4054e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0004054e(int *param_1,int param_2,code *param_3,code *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *local_10;
  int local_c;

  if (param_1 != (int *)0x0) {
    local_c = param_1[3];
    while (local_c = local_c + -1, -1 < local_c) {
      local_10 = *(undefined4 **)(local_c * 4 + *param_1);
      while (local_10 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)local_10[1];
        if (param_2 == 0) {
          (*param_3)(*local_10);
        }
        else {
          (*param_4)(*local_10,param_5);
        }
        local_10 = puVar1;
      }
    }
  }
  return;
}
