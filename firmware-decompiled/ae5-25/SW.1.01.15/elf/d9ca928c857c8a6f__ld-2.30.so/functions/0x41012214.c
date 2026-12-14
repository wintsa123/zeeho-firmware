// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41013380、FUN_41011190，操作全局量 DAT_41029954、LAB_41012260_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41012214
// 地址：0x41012214
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41012214(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_130;
  uint local_12c;
  undefined *local_128;
  undefined1 auStack_124 [128];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [132];

  if ((0x3f < param_1 - 1U) || (param_1 - 0x20U < 2)) {
    DAT_41029954 = 0x16;
    return 0xffffffff;
  }
  puVar2 = &local_130;
  puVar3 = param_3;
  if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
    if (param_3 != (undefined4 *)0x0) {
      puVar3 = &local_a4;
      puVar2 = (undefined4 *)0x0;
    }
  }
  else {
    local_130 = *param_2;
    FUN_41013380(auStack_124,param_2 + 1,0x80);
    local_12c = param_2[0x21];
    if ((int)(local_12c << 5) < 0) {
      local_128 = (undefined *)param_2[0x22];
    }
    else {
      if ((int)(local_12c << 0x1d) < 0) {
        local_128 = &LAB_41012260_1;
      }
      else {
        local_128 = &DAT_41012251;
      }
      local_12c = local_12c | 0x4000000;
    }
    if (param_3 != (undefined4 *)0x0) {
      puVar3 = &local_a4;
    }
  }
  uVar1 = FUN_41011190(param_1,puVar2,puVar3,8);
  if (0xfffff000 < uVar1) {
    DAT_41029954 = -uVar1;
    return 0xffffffff;
  }
  uVar4 = ~uVar1 >> 0x1f;
  if (param_3 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    *param_3 = local_a4;
    FUN_41013380(param_3 + 1,auStack_98,0x80);
    param_3[0x21] = local_a0;
    param_3[0x22] = uStack_9c;
  }
  return uVar1;
}
