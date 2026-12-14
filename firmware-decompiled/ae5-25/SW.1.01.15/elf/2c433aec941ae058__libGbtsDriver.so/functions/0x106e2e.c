// 功能：QCA6125 补丁 0x417ae，清除 0x58fac 的 +0xc 和 +0xd，扫描 23 个八字节对象项，按类型与状态汇总记录。
// 名称：FUN_00106e2e
// 地址：0x106e2e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x417ae 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106e2e(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;

  iVar1 = _DAT_00041ae8;
  uVar10 = 0xffffffff;
  uVar9 = 0;
  *(undefined1 *)(_DAT_00041ae8 + 0xc) = 0;
  *(undefined1 *)(iVar1 + 0xd) = 0;
  iVar2 = _DAT_00041aec;
  do {
    iVar5 = *(int *)(iVar2 + uVar9 * 8);
    if (iVar5 != 0) {
      cVar4 = *(char *)(uVar9 * 8 + iVar2 + 4);
      if (cVar4 == '\0') {
LAB_00041822:
        if ((*(int *)(iVar5 + 8) != 0) && (*(byte *)(iVar5 + 0x35) < uVar10)) {
          uVar10 = (uint)*(byte *)(iVar5 + 0x35);
        }
      }
      else if (cVar4 == '\x01') {
        if ((*(char *)(iVar5 + 0xce) == 'J') || (*(char *)(iVar5 + 0xce) == 'K')) {
          uVar6 = (uint)*(ushort *)(iVar5 + 0x48);
          if (uVar6 < uVar10) {
            uVar10 = uVar6;
          }
          if (uVar6 * 0x14 >> 5 < 0x65) {
            cVar4 = func_0x00055404((uint)*(ushort *)(iVar5 + 0x44) * 100);
          }
          else {
            cVar4 = '\0';
          }
          *(char *)(iVar1 + 0xc) = cVar4 + *(char *)(iVar1 + 0xc);
          *(char *)(iVar1 + 0xd) = *(char *)(iVar1 + 0xd) + '\x01';
        }
      }
      else {
        if (cVar4 == '\x02') goto LAB_00041822;
        if ((cVar4 == '\x03') && (*(char *)(iVar5 + 0x1e6) == '\x0e')) {
          uVar6 = (uint)*(ushort *)(iVar5 + 0x26c) << 1;
          if (uVar6 < uVar10) {
            uVar10 = uVar6;
          }
          if ((uint)*(ushort *)(iVar5 + 0x26c) * 0x28 >> 5 < 0x65) {
            cVar4 = func_0x00055404(100);
          }
          else {
            cVar4 = '\0';
          }
          *(char *)(iVar1 + 0xc) = cVar4 + *(char *)(iVar1 + 0xc);
        }
      }
    }
    do {
      puVar3 = _DAT_00041af8;
      iVar5 = _DAT_00041ac4;
      uVar9 = uVar9 + 1 & 0xff;
      if (0x16 < uVar9) {
        if ((*(char *)(_DAT_00041af0 + 1) != '\0') && (*(ushort *)(_DAT_00041af4 + 8) < uVar10)) {
          uVar10 = (uint)*(ushort *)(_DAT_00041af4 + 8);
        }
        if (uVar10 != 0xffffffff) {
          uVar10 = uVar10 << 1;
        }
        *_DAT_00041af8 = uVar10;
        uVar9 = (uint)*(byte *)(iVar5 + 8);
        uVar10 = uVar10 >> 1;
        if (uVar9 != 0) {
          pbVar7 = (byte *)(*_DAT_00041ac8 + 0x52);
          puVar8 = (ushort *)(*_DAT_00041ad8 + 0x58);
          do {
            if (((int)((uint)*pbVar7 << 0x1a) < 0) && ((uint)*puVar8 << 1 < uVar10)) {
              uVar10 = (uint)*puVar8 << 1;
            }
            pbVar7 = pbVar7 + 0xe8;
            puVar8 = puVar8 + 0x3e;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        *puVar3 = uVar10 << 1;
        return;
      }
    } while (0x16 < uVar9);
  } while( true );
}
