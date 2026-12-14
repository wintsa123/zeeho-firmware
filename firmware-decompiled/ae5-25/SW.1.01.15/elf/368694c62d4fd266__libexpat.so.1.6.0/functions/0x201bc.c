// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000202b6、LAB_00020318，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000201bc
// 地址：0x201bc
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000201bc(int param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6,int *param_7
            )

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  byte local_34;
  undefined1 auStack_33 [3];
  int local_30;
  byte *local_2c [2];

  if (param_2 == param_3) {
LAB_000202b6:
    *param_4 = 0;
    return 1;
  }
  local_30 = param_2;
  local_2c[0] = &local_34;
  (**(code **)(param_1 + 0x3c))(param_1,&local_30,param_3,local_2c,auStack_33);
  if (((local_2c[0] != &local_34) && ((byte)(local_34 - 9) < 0x18)) &&
     ((1 << (uint)(byte)(local_34 - 9) & 0x800013U) != 0)) {
    do {
      param_2 = param_2 + *(int *)(param_1 + 0x44);
      local_30 = param_2;
      local_2c[0] = &local_34;
      (**(code **)(param_1 + 0x3c))(param_1,&local_30,param_3,local_2c,auStack_33);
      if ((local_2c[0] == &local_34) || (0x17 < (byte)(local_34 - 9))) break;
    } while ((1 << (uint)(byte)(local_34 - 9) & 0x800013U) != 0);
    if (param_3 == param_2) goto LAB_000202b6;
    *param_4 = param_2;
    while( true ) {
      local_30 = param_2;
      local_2c[0] = &local_34;
      (**(code **)(param_1 + 0x3c))(param_1,&local_30,param_3,local_2c,auStack_33);
      if (local_2c[0] == &local_34) break;
      if (local_34 == 0x3d) {
        *param_5 = param_2;
        goto LAB_00020318;
      }
      if (((byte)(local_34 - 9) < 0x18) && ((1 << (uint)(byte)(local_34 - 9) & 0x800013U) != 0)) {
        *param_5 = param_2;
        goto LAB_000202d6;
      }
      param_2 = param_2 + *(int *)(param_1 + 0x44);
    }
  }
  goto LAB_00020214;
  while (((byte)(local_34 - 9) < 0x18 && ((1 << (uint)(byte)(local_34 - 9) & 0x800013U) != 0))) {
LAB_000202d6:
    param_2 = param_2 + *(int *)(param_1 + 0x44);
    local_30 = param_2;
    local_2c[0] = &local_34;
    (**(code **)(param_1 + 0x3c))(param_1,&local_30,param_3,local_2c,auStack_33);
    if (local_2c[0] == &local_34) goto LAB_00020214;
  }
  if (local_34 == 0x3d) {
LAB_00020318:
    if (*param_4 != param_2) {
      param_2 = param_2 + *(int *)(param_1 + 0x44);
      local_30 = param_2;
      local_2c[0] = &local_34;
      (**(code **)(param_1 + 0x3c))(param_1,&local_30,param_3,local_2c,auStack_33);
      if (local_2c[0] == &local_34) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = (uint)local_34;
      }
      while ((uVar1 - 9 < 0x18 && ((1 << (uVar1 - 9 & 0xff) & 0x800013U) != 0))) {
        param_2 = param_2 + *(int *)(param_1 + 0x44);
        local_30 = param_2;
        local_2c[0] = &local_34;
        (**(code **)(param_1 + 0x3c))(param_1,&local_30,param_3,local_2c,auStack_33);
        if (local_2c[0] == &local_34) goto LAB_00020214;
        uVar1 = (uint)local_34;
      }
      if (uVar1 == 0x22 || uVar1 == 0x27) {
        param_2 = param_2 + *(int *)(param_1 + 0x44);
        *param_6 = param_2;
        while( true ) {
          local_30 = param_2;
          local_2c[0] = &local_34;
          (**(code **)(param_1 + 0x3c))(param_1,&local_30,param_3,local_2c,auStack_33);
          if (local_2c[0] == &local_34) break;
          uVar2 = (uint)local_34;
          if (uVar2 == (uVar1 & 0xff)) {
            *param_7 = *(int *)(param_1 + 0x44) + param_2;
            return 1;
          }
          if ((0x19 < (uVar2 & 0xffffffdf) - 0x41) && (9 < uVar2 - 0x30)) {
            bVar3 = 0x5e < uVar2;
            if (uVar2 != 0x5f) {
              bVar3 = uVar2 != 0x2d;
            }
            if (bVar3 && (uVar2 != 0x5f && uVar2 != 0x2e)) break;
          }
          param_2 = param_2 + *(int *)(param_1 + 0x44);
        }
      }
    }
  }
LAB_00020214:
  *param_7 = param_2;
  return 0;
}
