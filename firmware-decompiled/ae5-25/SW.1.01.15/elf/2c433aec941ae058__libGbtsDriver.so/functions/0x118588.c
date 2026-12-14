// 功能：QCA6125 补丁 0x52f08，限制下标小于 23，按八字节表查找有效对象并将计算标志并入 0x58f5c，增加计数并发出 0x20000 通知。
// 名称：FUN_00118588
// 地址：0x118588
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x52f08 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00118588(void)

{
  char cVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;

  puVar2 = _DAT_00052fe4;
  uVar8 = 0;
  if (*(ushort *)(_DAT_00052fe4 + 1) < 0x17) {
    iVar7 = (uint)*(ushort *)(_DAT_00052fe4 + 1) * 8;
    iVar5 = *(int *)(_DAT_00052fe8 + iVar7);
    if (((iVar5 != 0) &&
        ((((cVar1 = *(char *)(iVar7 + _DAT_00052fe8 + 4), cVar1 == '\0' || (cVar1 == '\x02')) &&
          (iVar5 = *(int *)(iVar5 + 0x14), iVar5 != 0)) &&
         ((iVar5 = *(int *)(iVar5 + 0x164), iVar5 != 0 && (*(byte *)(iVar5 + 0x1c) < 5)))))) &&
       ((iVar5 == *(int *)(_DAT_00052fec + (uint)*(byte *)(iVar5 + 0x1c) * 4) &&
        (((*(char *)(iVar5 + 0xde) != '\0' || (*(char *)(iVar5 + 0xdf) != '\0')) ||
         (*(char *)(iVar5 + 0xe0) == '\x01')))))) {
      uVar6 = (*(code *)*_DAT_00052f90)();
      *puVar2 = uVar6;
      (*(code *)*_DAT_000533f4)(_DAT_000533f0,1,0,_DAT_000533ec,0x20);
      FUN_0011847e();
      puVar4 = _DAT_00053400;
      puVar3 = _DAT_000533f8;
      if (5 < (uint)*(ushort *)(puVar2 + 5) + (uint)*(ushort *)(puVar2 + 6) +
              (uint)*(ushort *)((int)puVar2 + 0x16) + (uint)*(ushort *)((int)puVar2 + 0x1e) +
              (uint)*(ushort *)(puVar2 + 4) + (uint)*(ushort *)((int)puVar2 + 0x1a) +
              (uint)*(ushort *)((int)puVar2 + 0x12) + (uint)*(ushort *)((int)puVar2 + 0xe) +
              (uint)*(ushort *)(puVar2 + 7)) {
        if ((uint)*(ushort *)(puVar2 + 4) + (uint)*(ushort *)((int)puVar2 + 0xe) != 0) {
          uVar8 = 0x20;
        }
        if (*(ushort *)(puVar2 + 7) != 0) {
          uVar8 = uVar8 | 0x40;
        }
        if (*(ushort *)((int)puVar2 + 0x1e) != 0) {
          uVar8 = uVar8 | 0x80;
        }
        if (*(ushort *)(puVar2 + 5) != 0) {
          uVar8 = uVar8 | 0x100;
        }
        if (*(ushort *)((int)puVar2 + 0x16) != 0) {
          uVar8 = uVar8 | 0x200;
        }
        if (*(ushort *)((int)puVar2 + 0x1a) != 0) {
          uVar8 = uVar8 | 0x400;
        }
        if (*(ushort *)((int)puVar2 + 0x12) != 0) {
          uVar8 = uVar8 | 0x800;
        }
        *_DAT_000533f8 = *_DAT_000533f8 | uVar8;
        *(short *)(puVar3 + 1) = (short)puVar3[1] + 1;
        (*(code *)*puVar4)(*_DAT_000533fc,0x20000);
      }
    }
  }
  return;
}
