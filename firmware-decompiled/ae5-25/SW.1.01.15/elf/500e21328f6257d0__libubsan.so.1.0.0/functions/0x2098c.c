// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001f8b0、FUN_0001f840、software_interrupt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002098c
// 地址：0x2098c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_0002098c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  undefined4 local_48;
  uint local_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [12];

  FUN_0001f8b0(&local_48,0,0x14);
  FUN_0001f8b0(&local_34,0,0x14);
  puVar1 = (undefined4 *)(undefined1 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    local_48 = *param_2;
    FUN_0001f840(auStack_3c,param_2 + 1,8);
    uStack_40 = param_2[0x22];
    local_44 = param_2[0x21] | 0x4000000;
    puVar1 = &local_48;
  }
  software_interrupt(0);
  if (param_1 == 0 && param_3 != (undefined4 *)0x0) {
    *param_3 = local_34;
    FUN_0001f840(param_3 + 1,auStack_28,8);
    param_3[0x21] = local_30;
    param_3[0x22] = uStack_2c;
    return CONCAT44(extraout_r1,param_1);
  }
  return CONCAT44(puVar1,param_1);
}
