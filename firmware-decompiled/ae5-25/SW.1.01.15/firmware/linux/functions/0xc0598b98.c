// 功能：从 VPD page 0x83 的标识描述符中解析 target port group id 并返回。
// 名称：scsi_vpd_tpg_id
// 地址：0xc0598b98
// 组件：Linux
// 反编译器：Ghidra 12.2

uint scsi_vpd_tpg_id(int param_1,uint *param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (*(int *)(param_1 + 0x8c) == 0) {
    return 0xfffffffa;
  }
  uVar3 = *(int *)(param_1 + 0x8c) + 4;
  uVar4 = *(int *)(param_1 + 0x8c) + *(int *)(param_1 + 0x88);
  if (uVar4 <= uVar3) {
    return 0xfffffff5;
  }
  uVar5 = 0xffffffff;
  uVar1 = 0xfffffff5;
  do {
    while (bVar2 = *(byte *)(uVar3 + 1) & 0xf, bVar2 != 4) {
      if (bVar2 == 5) {
        uVar1 = (uint)CONCAT11(*(undefined1 *)(uVar3 + 6),*(undefined1 *)(uVar3 + 7));
      }
      uVar3 = uVar3 + *(byte *)(uVar3 + 3) + 4;
      if (uVar4 <= uVar3) goto LAB_c0598bec;
    }
    uVar5 = (uint)CONCAT11(*(undefined1 *)(uVar3 + 6),*(undefined1 *)(uVar3 + 7));
    uVar3 = uVar3 + *(byte *)(uVar3 + 3) + 4;
  } while (uVar3 < uVar4);
LAB_c0598bec:
  uVar3 = ~uVar1 >> 0x1f;
  if (uVar5 == 0xffffffff) {
    uVar3 = 0;
  }
  if (param_2 == (uint *)0x0) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    *param_2 = uVar5;
  }
  return uVar1;
}
