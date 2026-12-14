// 功能：实现 i2d_DHxparams：处理相关业务逻辑；调用 i2d_int_dhx，操作全局量 LAB_001cc8c4，根据条件分支处理，读写参数对象字段。
// 名称：i2d_DHxparams
// 地址：0x1cc890
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void i2d_DHxparams(int param_1)

{
  int *local_3c;
  int local_38;
  int local_34 [2];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  int **local_14;

  local_24 = *(undefined4 *)(param_1 + 8);
  uStack_1c = *(undefined4 *)(param_1 + 0xc);
  local_20 = *(undefined4 *)(param_1 + 0x24);
  local_18 = *(undefined4 *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x34) != 0) {
    local_14 = (int **)0x0;
    if (*(int *)(param_1 + 0x2c) == 0) goto LAB_001cc8c4;
    if (0 < *(int *)(param_1 + 0x30)) {
      local_14 = &local_3c;
      local_3c = local_34;
      local_28 = 8;
      local_38 = *(int *)(param_1 + 0x34);
      local_34[0] = *(int *)(param_1 + 0x30);
      local_2c = *(int *)(param_1 + 0x2c);
      goto LAB_001cc8c4;
    }
  }
  local_14 = (int **)0x0;
LAB_001cc8c4:
  i2d_int_dhx(&local_24);
  return;
}
