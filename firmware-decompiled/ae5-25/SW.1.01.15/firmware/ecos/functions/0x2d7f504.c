// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d82f2c、FUN_ram_02d7f4ee、FUN_ram_02d8dd90、FUN_ram_02d9281a、FUN_ram_02d979e4，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7f504
// 地址：0x2d7f504
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7f504(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int unaff_gp;
  int local_1c;

  iVar1 = FUN_ram_02d82f2c(param_1,*(undefined4 *)(param_2 + 0xb0),&local_1c);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (*param_2 != '\x01') {
    *param_2 = '\x01';
  }
  if (*(int *)(unaff_gp + -0x1a30) == *(int *)(param_2 + 0x1d0)) {
    *(undefined4 *)(unaff_gp + -0x1a30) = *(undefined4 *)(unaff_gp + -0x1a2c);
    *(undefined4 *)(unaff_gp + -0x1a34) = *(undefined4 *)(unaff_gp + -0x1a2c);
  }
  if (*(char **)(unaff_gp + -0x1a28) == param_2) {
    *(undefined4 *)(unaff_gp + -0x1a28) = 0;
  }
  iVar1 = FUN_ram_02d7f4ee(param_2);
  if (iVar1 == 1) {
    *(undefined4 *)(unaff_gp + -0x1a24) = 0;
  }
  param_2[0x3fc] = '\0';
  param_2[0x3fd] = '\0';
  param_2[0x3fe] = '\0';
  param_2[0x3ff] = '\0';
  param_2[0x430] = '\0';
  param_2[0x431] = '\0';
  param_2[0x432] = '\0';
  param_2[0x433] = '\0';
  param_2[0x438] = '\0';
  param_2[0x439] = '\0';
  param_2[0x43a] = '\0';
  param_2[0x43b] = '\0';
  param_2[0x43c] = '\0';
  param_2[0x43d] = '\0';
  param_2[0x43e] = '\0';
  param_2[0x43f] = '\0';
  param_2[0x440] = '\0';
  param_2[0x441] = '\0';
  param_2[0x442] = '\0';
  param_2[0x443] = '\0';
  param_2[0x444] = '\0';
  param_2[0x445] = '\0';
  param_2[0x446] = '\0';
  param_2[0x447] = '\0';
  param_2[0x448] = '\0';
  param_2[0x449] = '\0';
  param_2[0x44a] = '\0';
  param_2[1099] = '\0';
  param_2[0x44c] = '\0';
  param_2[0x44d] = '\0';
  param_2[0x44e] = '\0';
  param_2[0x44f] = '\0';
  param_2[0x434] = '\0';
  param_2[0x435] = '\0';
  param_2[0x436] = '\0';
  param_2[0x437] = '\0';
  param_2[200] = -1;
  param_2[0xc9] = -1;
  param_2[0xca] = -1;
  param_2[0xcb] = -1;
  param_2[0xcc] = -1;
  param_2[0xcd] = -1;
  param_2[0xce] = -1;
  param_2[0xcf] = -1;
  param_2[0x400] = -1;
  param_2[0x401] = -1;
  param_2[0x402] = -1;
  param_2[0x403] = -1;
  param_2[0x404] = -1;
  param_2[0x405] = -1;
  param_2[0x406] = -1;
  param_2[0x407] = -1;
  switch(*(undefined4 *)(param_2 + 0xa4)) {
  case 2:
  case 3:
    iVar1 = FUN_ram_02d8dd90(param_2);
    break;
  case 4:
    iVar1 = FUN_ram_02d9281a(param_2);
    break;
  case 5:
    iVar1 = FUN_ram_02d979e4(param_2);
    break;
  case 6:
    iVar1 = FUN_ram_02da5edc(param_2);
    break;
  case 7:
    iVar1 = FUN_ram_02db04ba(param_2);
    break;
  case 8:
    iVar1 = FUN_ram_02d9a7c8(param_2);
    break;
  default:
    goto switchD_ram_02d7f5aa_default;
  }
  if (iVar1 == 0) {
switchD_ram_02d7f5aa_default:
    pcVar3 = *(code **)(*(int *)(local_1c + 0x1c) + 0xfc);
    (*pcVar3)(*(int *)(local_1c + 0x1c),param_2,pcVar3);
    iVar1 = FUN_ram_02d7cd1e(local_1c,param_2);
    if (iVar1 == 0) {
      param_2[0x1d4] = '\0';
      param_2[0x1d5] = '\0';
      param_2[0x1d6] = '\0';
      param_2[0x1d7] = '\0';
      param_2[0x1d0] = '\0';
      param_2[0x1d1] = '\0';
      param_2[0x1d2] = '\0';
      param_2[0x1d3] = '\0';
    }
    iVar2 = FUN_ram_02d7f4ee(param_2);
    if (iVar2 == 1) {
      *(undefined4 *)(unaff_gp + -0x1a24) = 0;
    }
    FUN_ram_02ddc0d0(0);
    FUN_ram_02ddc0de(0);
    iVar2 = FUN_ram_02d7f4ee(param_2);
    if (iVar2 == 1) {
      FUN_ram_02ddc062(0);
    }
    FUN_ram_02ddc070(0);
  }
  return iVar1;
}
