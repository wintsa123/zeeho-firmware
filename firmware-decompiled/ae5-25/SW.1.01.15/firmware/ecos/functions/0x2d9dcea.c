// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9d66a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d9dcea
// 地址：0x2d9dcea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9dcea(undefined4 *param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_gp;

  uVar4 = (uint)*(byte *)(param_1 + 9);
  iVar3 = unaff_gp + 0x1b0b8;
  bVar1 = *(byte *)(iVar3 + uVar4 * 0x468 + 0xfd);
  if ((((param_1[6] != 0) || (param_1[4] != 0)) && (param_1[2] != 3)) && (*param_3 != 0xff)) {
    iVar5 = iVar3 + uVar4 * 0x468;
    *(uint *)(iVar5 + 200) = 1 << (*param_3 & 0x1f) | *(uint *)(iVar5 + 200);
    *(uint *)(iVar3 + ((uint)bVar1 + uVar4 * 0x11a) * 4 + 0x24) = *param_3;
    *(byte *)(iVar5 + 0xfd) = bVar1 ^ 1;
  }
  if (*param_3 == 0xff) {
    return 0xffffffe7;
  }
  iVar3 = iVar3 + uVar4 * 0x468;
  *(uint *)(iVar3 + 0xc0) = *(uint *)(iVar3 + 0xc0) & ~(1 << (*param_3 & 0x1f));
  uVar2 = FUN_ram_02d9d66a(uVar4,param_2,*param_1,*param_3);
  return uVar2;
}
