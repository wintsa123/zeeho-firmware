// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、sg_init_one、mmc_set_data_timeout、mmc_wait_for_req，根据条件分支处理，返回处理结果。
// 名称：FUN_00014f28
// 地址：0x14f28
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int FUN_00014f28(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined1 auStack_cc [16];
  undefined1 auStack_bc [4];
  int *local_b8;
  undefined4 *local_b4;
  int local_88 [2];
  undefined1 auStack_80 [16];
  undefined4 local_70;
  int local_68;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_30;
  undefined1 *local_28;

  memset(auStack_bc,0,0x34);
  memset(auStack_80,0,0x2c);
  memset(&local_54,0,0x34);
  local_28 = auStack_cc;
  local_b8 = local_88;
  local_70 = 0xb5;
  local_4c = param_5;
  local_88[1] = 0;
  local_48 = 1;
  local_30 = 1;
  local_40 = 0x200;
  local_b4 = &local_54;
  local_88[0] = param_3;
  sg_init_one(local_28,param_4,param_5);
  if (param_3 - 9U < 2) {
    local_54 = 0;
    local_50 = 0x40;
  }
  else {
    mmc_set_data_timeout(&local_54,param_1);
  }
  mmc_wait_for_req(param_2,auStack_bc);
  if (local_68 == 0) {
    local_68 = local_44;
  }
  return local_68;
}
