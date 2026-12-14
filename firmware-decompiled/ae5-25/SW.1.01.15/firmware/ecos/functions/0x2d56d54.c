// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d55da0、FUN_ram_02d5523e、FUN_ram_02d56952、FUN_ram_02d55d7a、FUN_ram_02d56b32，操作全局量 LAB_ram_02d56e34、LAB_ram_02d56ec6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d56d54
// 地址：0x2d56d54
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d56d54(uint *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined2 local_34;
  undefined2 local_32;

  uVar4 = *param_1;
  uVar6 = uVar4 >> 0x18 & 0xf;
  uVar5 = uVar4 >> 0x1c & 1;
  uVar9 = uVar4 >> 0x17 & 1;
  uVar3 = param_1[1];
  uVar7 = uVar4 >> 0x14 & 7;
  if (param_2 == 4) {
    uVar8 = uVar4 >> 0x10 & 0xf;
    local_34 = 0;
    local_32 = 0;
    FUN_ram_02d55da0(uVar6,uVar5,uVar8,uVar4 & 0xffff);
    FUN_ram_02d5523e(uVar8,&local_34);
    FUN_ram_02d56952(uVar9,uVar3 >> 0x10,&local_32);
    iVar1 = FUN_ram_02d55d7a(uVar7,local_34,local_32);
    if (iVar1 == 0) goto LAB_ram_02d56e34;
    goto LAB_ram_02d56ec6;
  }
  local_34 = (undefined2)uVar5;
  local_32 = local_34;
  if (param_2 == 5) {
    if (uVar5 != 0) {
      local_34 = 0;
      local_32 = 0;
      FUN_ram_02d56b32(uVar3 >> 0x18,&local_34);
      FUN_ram_02d5697e(uVar3 >> 0x10 & 0xff,&local_32);
      iVar1 = FUN_ram_02d55d7a(uVar7,local_34,local_32);
      if (iVar1 == 0) goto LAB_ram_02d56e34;
      goto LAB_ram_02d56eb4;
    }
    FUN_ram_02d56b32(uVar4 & 0xff,&local_34);
    FUN_ram_02d56952(uVar9,uVar3 >> 0x10,&local_32);
    iVar1 = FUN_ram_02d55d7a(uVar7,local_34,local_32);
    if (iVar1 == 0) {
LAB_ram_02d56e34:
      *param_4 = 0;
      return 0;
    }
LAB_ram_02d56e6c:
    uVar2 = 1;
    uVar7 = uVar4 >> 8;
  }
  else {
    if (uVar5 == 0) {
      FUN_ram_02d56b32(uVar4 & 0xff,&local_34);
      FUN_ram_02d56952(uVar9,uVar3 >> 0x10,&local_32);
      iVar1 = FUN_ram_02d55d7a(uVar7,local_34,local_32);
      if (iVar1 == 0) goto LAB_ram_02d56ec6;
      goto LAB_ram_02d56e6c;
    }
    local_34 = 0;
    local_32 = 0;
    FUN_ram_02d56b32(uVar3 >> 0x18,&local_34);
    FUN_ram_02d5697e(uVar3 >> 0x10 & 0xff,&local_32);
    iVar1 = FUN_ram_02d55d7a(uVar7,local_34,local_32);
    if (iVar1 == 0) goto LAB_ram_02d56ec6;
LAB_ram_02d56eb4:
    uVar5 = 1;
    uVar2 = 0;
    uVar7 = uVar4;
  }
  FUN_ram_02d55dc8(uVar6,uVar5,uVar4 >> 0x10 & 0xf,uVar7 & 0xff,uVar2);
LAB_ram_02d56ec6:
  *param_4 = 0x20001;
  param_4[1] = uVar3 & 0xffff;
  return 0;
}
