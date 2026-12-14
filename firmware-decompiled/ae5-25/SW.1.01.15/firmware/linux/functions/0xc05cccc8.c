// 功能：处理部分 USB 存储设备访问最后扇区的兼容 hack：检测读写命令与最后 LBA，计数重试并标记对应 quirk。
// 名称：last_sector_hacks.part.0
// 地址：0xc05cccc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void last_sector_hacks_part_0(int param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;

  bVar2 = **(byte **)(param_2 + 100);
  if ((bVar2 & 0xfd) == 0x28) {
    iVar3 = *(int *)(*(int *)(param_2 + 0x88) + 0x6c);
    if (((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0x210), iVar3 == 0)) ||
       (uVar1 = *(uint *)(*(byte **)(param_2 + 100) + 2),
       *(int *)(iVar3 + 0x14c) != 0 ||
       (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18) +
       1 != *(int *)(iVar3 + 0x148))) goto LAB_c05ccd16;
    if ((*(int *)(param_2 + 0xc0) != 0) || (*(int *)(param_2 + 0x78) != 0)) {
      iVar3 = *(int *)(param_1 + 0x118) + 1;
      *(int *)(param_1 + 0x118) = iVar3;
      if (iVar3 < 3) {
        return;
      }
      *(undefined4 *)(param_2 + 0xc0) = 2;
      puVar4 = *(undefined4 **)(param_2 + 0x8c);
      *puVar4 = 0x30070;
      puVar4[1] = 0xa000000;
      *(undefined2 *)(puVar4 + 3) = 0x14;
      puVar4[2] = 0;
      *(undefined4 *)((int)puVar4 + 0xe) = 0;
      if (**(char **)(param_2 + 100) == '\0') {
        return;
      }
      goto LAB_c05ccd16;
    }
    *(undefined4 *)(param_1 + 0x114) = 0;
    bVar2 = **(byte **)(param_2 + 100);
  }
  if (bVar2 == 0) {
    return;
  }
LAB_c05ccd16:
  *(undefined4 *)(param_1 + 0x118) = 0;
  return;
}
