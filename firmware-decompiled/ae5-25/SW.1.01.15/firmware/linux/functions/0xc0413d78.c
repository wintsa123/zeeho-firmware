// 功能：功能未能确认；检查 param_2 与掩码 0x100000 按位与的结果是否为零。
// 名称：do_alignment_ldrstr
// 地址：0xc0413d78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0413e34) */
/* WARNING: Removing unreachable block (ram,0xc0413dd0) */
/* WARNING: Removing unreachable block (ram,0xc0413e6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 do_alignment_ldrstr(byte *param_1,uint param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;

  _DAT_c0836238 = _DAT_c0836238 + 1;
  uVar6 = (param_2 & 0xffff) >> 0xc;
  if (((param_2 & 0x1200000) == 0x200000) || ((*(uint *)(param_3 + 0x40) & 0xf) == 0)) {
    if ((param_2 & 0x100000) == 0) {
      uVar5 = *(undefined4 *)(param_3 + uVar6 * 4);
      *param_1 = (byte)uVar5;
      param_1[1] = (byte)((uint)uVar5 >> 8);
      param_1[2] = (byte)((uint)uVar5 >> 0x10);
      param_1[3] = (byte)((uint)uVar5 >> 0x18);
      return 2;
    }
    bVar1 = *param_1;
    bVar2 = param_1[1];
    bVar3 = param_1[2];
    bVar4 = param_1[3];
  }
  else {
    if ((param_2 & 0x100000) == 0) {
      uVar5 = *(undefined4 *)(param_3 + uVar6 * 4);
      *param_1 = (byte)uVar5;
      param_1[1] = (byte)((uint)uVar5 >> 8);
      param_1[2] = (byte)((uint)uVar5 >> 0x10);
      param_1[3] = (byte)((uint)uVar5 >> 0x18);
      return 2;
    }
    bVar1 = *param_1;
    bVar2 = param_1[1];
    bVar3 = param_1[2];
    bVar4 = param_1[3];
  }
  *(uint *)(param_3 + uVar6 * 4) =
       (uint)bVar4 << 0x18 | (uint)bVar3 << 0x10 | (uint)bVar1 | (uint)bVar2 << 8;
  return 2;
}
