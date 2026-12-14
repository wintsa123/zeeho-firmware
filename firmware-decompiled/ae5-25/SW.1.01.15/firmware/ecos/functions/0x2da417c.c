// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、id、FUN_ram_02da4146，使用字符串 "instance id (%d) exceed PIP_INSTANCE_NUM "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da417c
// 地址：0x2da417c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da417c(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;

  if (3 < param_2) {
    FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n");
    return 1;
  }
  iVar4 = unaff_gp + 0x1b0b8;
  cVar1 = *(char *)(iVar4 + param_2 * 0x468 + 0xfc);
  uVar2 = FUN_ram_02da4146(param_2,2);
  if (uVar2 == 0) {
    uVar2 = (uint)*(ushort *)(unaff_gp + param_2 * 0xe + 0x19edc);
  }
  if (param_3 == param_4) {
    param_4 = 0xff;
  }
  if (cVar1 != '\0') {
    uVar5 = *(uint *)(unaff_gp + 0x19130 + param_2 * 4);
    if ((param_3 < uVar5) &&
       ((*(uint *)(iVar4 + param_2 * 0x468 + 0xcc) & 1 << (param_3 & 0x1f)) == 0)) {
      param_3 = 0xff;
    }
    if ((param_4 < uVar5) &&
       ((*(uint *)(iVar4 + param_2 * 0x468 + 0xcc) & 1 << (param_4 & 0x1f)) == 0)) {
      param_4 = 0xff;
    }
  }
  if (0x1f < (int)uVar2) {
    return 9;
  }
  iVar3 = iVar4 + param_2 * 0x468;
  uVar2 = (1 << (uVar2 & 0x1f)) - 1;
  *(uint *)(iVar3 + 0xc4) = uVar2;
  if (1 < param_2 - 2) {
    if (param_3 != 0xff) {
      *(uint *)(iVar3 + 0xc4) = uVar2 & ~(1 << (param_3 & 0x1f));
    }
    if (param_4 != 0xff) {
      iVar4 = iVar4 + param_2 * 0x468;
      *(uint *)(iVar4 + 0xc4) = *(uint *)(iVar4 + 0xc4) & ~(1 << (param_4 & 0x1f));
    }
  }
  *(undefined4 *)(unaff_gp + 0x1c428 + param_2 * 4) = 0xff;
  *(undefined4 *)(unaff_gp + 0x1c95c + param_2 * 4) = 0xff;
  *(undefined4 *)(unaff_gp + 0x1c474 + param_2 * 4) = 0xff;
  *(undefined4 *)(unaff_gp + 0x1c488 + param_2 * 4) = 0xff;
  return 0;
}
