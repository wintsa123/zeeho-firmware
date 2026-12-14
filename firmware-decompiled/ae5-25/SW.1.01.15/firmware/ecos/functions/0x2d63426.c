// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d528fe、FUN_ram_02e6869e，使用字符串 "[SS] WARNING!!!! pPGC is NULL. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d63426
// 地址：0x2d63426
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d63426(int param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar4 = FUN_ram_02d528fe();
  if (iVar4 == 0) {
    FUN_ram_02e6869e("[SS] WARNING!!!! pPGC is NULL.\n");
    return 0xffffffff;
  }
  if ((param_2 == 0x3e) || (*(ushort *)(param_1 + 0xa0) <= param_2)) {
    *param_3 = 0;
    FUN_ram_02e6869e("[GCU-SS] Subpicture Stream %d not exists.\n");
    return 0xfffffffe;
  }
  uVar5 = param_2 * 6 & 0xffff;
  iVar6 = param_1 + uVar5;
  *param_3 = (byte)((uint)*(undefined4 *)(iVar4 + param_2 * 4 + 0x1c) >> 0x1f);
  bVar1 = *(byte *)(uVar5 + param_1 + 0xa2);
  uVar5 = bVar1 & 3;
  bVar2 = *(byte *)(iVar6 + 0xa4);
  bVar3 = *(byte *)(iVar6 + 0xa5);
  param_3[1] = (byte)uVar5;
  if ((bVar1 & 3) == 0) {
    return uVar5;
  }
  param_3[2] = bVar3;
  param_3[3] = bVar2;
  return 0;
}
