// 功能：QCA6125 补丁 0x49576，初始化 0x57949 为 0xff，配置 0x403ff150，按当前记录状态调用 0x110a4 等处理槽。
// 名称：FUN_0010ebf6
// 地址：0x10ebf6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x49576 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010ebf6(void)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  iVar9 = 0;
  *_DAT_00049784 = 0xff;
  piVar3 = _DAT_00049780;
  *(undefined4 *)(_DAT_0004978c + 0x10) = _DAT_00049788;
  puVar5 = _DAT_000497a0;
  pbVar4 = _DAT_00049790;
  uVar2 = *(ushort *)(_DAT_00049790 + 0x10);
  if (((((uVar2 & 1) != 0) && (-1 < (int)((uint)uVar2 << 0x19))) &&
      (-1 < (int)((uint)uVar2 << 0x1a))) &&
     (((_DAT_00049794[1] & 0x60) == 0 && (*_DAT_00049794 & 0x40) == 0 &&
      ((uint)_DAT_00049790[10] < (uint)*_DAT_00049798)))) {
    iVar8 = (uint)_DAT_00049790[10] * 2;
    if ((*(byte *)(_DAT_0004979c + iVar8) <= _DAT_00049790[1]) &&
       (_DAT_00049790[1] <= *(byte *)(iVar8 + _DAT_0004979c + 1))) {
      *(ushort *)(_DAT_00049790 + 0x10) = uVar2 | 8;
      (*(code *)*puVar5)();
      *_DAT_000497a4 = pbVar4[10];
      (*(code *)*_DAT_000497a8)(piVar3,0);
      iVar8 = _DAT_000497ac;
      if (pbVar4[10] == 7) {
        func_0x00020c80(_DAT_000497c0,0x54);
        if ((int)((uint)*(byte *)(_DAT_000497c4 + 1) << 0x1b) < 0) {
          func_0x000554dc(_DAT_000497c0,_DAT_000497c4,0x54);
          *(undefined1 *)(_DAT_000497c8 + 8) = 1;
          return;
        }
        if ((*(byte *)(_DAT_000497c4 + 1) & 1) == 0) {
          return;
        }
        func_0x000554dc(_DAT_000497c0,_DAT_000497c4,0x54);
        if ((~*(byte *)(iVar8 + 0x10) & 0x81) != 0) {
          return;
        }
        if ((*(byte *)(_DAT_0004977c + 2) & *_DAT_000497bc) == 0) {
          return;
        }
      }
      else {
        if ((((~*(byte *)(_DAT_000497ac + 0x10) & 0x82) == 0) &&
            (*(int *)(_DAT_00049714 + 0x74) != 0)) &&
           (*piVar3 = *(int *)(_DAT_00049714 + 0x74),
           (*(byte *)(_DAT_0004977c + 2) & *_DAT_000497b0) != 0)) {
          iVar9 = func_0x000562ec();
        }
        pbVar6 = _DAT_000497b4;
        *_DAT_000497b4 = 0xff;
        bVar1 = *_DAT_00049784;
        if (bVar1 != 0xff) {
          uVar7 = 1 << (bVar1 & 7);
          if ((*(byte *)(_DAT_000497b8 + (uint)(bVar1 >> 3)) & uVar7) != 0) {
            if ((*pbVar4 & 0xf) == 1) {
              *pbVar6 = *pbVar4 >> 7;
            }
            else {
              *pbVar6 = *(byte *)((uint)(bVar1 >> 3) + _DAT_000497b8 + 0x10) & (byte)uVar7;
            }
          }
        }
        if ((*(byte *)(_DAT_0004977c + 2) & *_DAT_000497bc) == 0) {
          return;
        }
        if (iVar9 != 0) {
          return;
        }
        if ((((~*(byte *)(iVar8 + 0x10) & 0x81) == 0) && (*(char *)(iVar8 + 0x1d) == '\x01')) &&
           (iVar9 = func_0x000562f8(), iVar9 != 0)) {
          return;
        }
      }
      func_0x00056304();
    }
  }
  return;
}
