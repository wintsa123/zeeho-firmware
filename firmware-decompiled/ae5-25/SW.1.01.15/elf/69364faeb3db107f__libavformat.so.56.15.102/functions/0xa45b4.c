// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_packet_new_side_data，根据条件分支处理。
// 名称：FUN_000a45b4
// 地址：0xa45b4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_000a45b4(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;

  if (param_1 == 0) {
    uVar4 = 0xffffffea;
  }
  else {
    if (param_2 != 0) {
      local_34 = 0xd;
      local_30 = 5;
      local_2c = 0xc;
      uVar7 = 0xf;
      uVar12 = 0x1c;
      local_38 = 8;
      uVar9 = 0xb;
      uVar4 = 0x18;
      uVar5 = 7;
      uVar2 = 0x14;
      uVar10 = 9;
      uVar11 = 3;
      uVar8 = 0x10;
    }
    else {
      uVar8 = 0xc;
      local_34 = 0xc;
      local_30 = 4;
      uVar7 = 0xe;
      local_38 = 4;
      uVar12 = 0x18;
      uVar9 = 10;
      uVar4 = 0x14;
      uVar5 = 6;
      uVar2 = 0x10;
      uVar11 = 2;
      uVar10 = 8;
      local_2c = 8;
    }
    local_3c = (uint)(param_2 != 0);
    uVar3 = uVar2;
    if (param_3 == 0 && param_4 == 0) {
      uVar3 = local_2c;
      uVar4 = uVar8;
      uVar5 = local_30;
      uVar7 = local_34;
      uVar8 = local_38;
      uVar9 = uVar10;
      uVar11 = local_3c;
      uVar12 = uVar2;
    }
    if (param_5 != 0) {
      uVar4 = uVar12;
      uVar11 = uVar5;
      uVar9 = uVar7;
      uVar8 = uVar3;
    }
    if (param_6 == 0 && param_7 == 0) {
      uVar9 = uVar11;
      uVar4 = uVar8;
    }
    puVar1 = (uint *)av_packet_new_side_data(param_1,2,uVar4);
    if (puVar1 == (uint *)0x0) {
      uVar4 = 0xfffffff4;
    }
    else {
      puVar6 = puVar1 + 1;
      *puVar1 = uVar9;
      if (param_2 != 0) {
        puVar6 = puVar1 + 2;
        puVar1[1] = param_2;
      }
      if (param_3 != 0 || param_4 != 0) {
        *puVar6 = param_3;
        puVar6[1] = param_4;
        puVar6 = puVar6 + 2;
      }
      puVar1 = puVar6;
      if (param_5 != 0) {
        puVar1 = puVar6 + 1;
        *puVar6 = param_5;
      }
      uVar4 = 0;
      if (param_6 != 0 || param_7 != 0) {
        uVar4 = 0;
        *puVar1 = param_6;
        puVar1[1] = param_7;
      }
    }
  }
  return uVar4;
}
