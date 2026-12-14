// 功能：QCA6125 补丁 0x430c4，依据 0x163 的数量遍历 0xbf4 指针表，结合共享上限和对象状态检查统计项并复位相关缓存。
// 名称：FUN_00108744
// 地址：0x108744
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x430c4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00108744(void)

{
  bool bVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint *puVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;

  iVar4 = _DAT_00043310;
  iVar3 = _DAT_00043308;
  uVar13 = 0;
  if (*_DAT_00043304 == 0) {
    return;
  }
  do {
    pbVar5 = _DAT_00043314;
    iVar12 = *(int *)(iVar3 + uVar13 * 4);
    if ((((iVar12 != 0) && (*_DAT_00043314 < 10)) &&
        (iVar9 = iVar12 + 0x1e0,
        *(char *)((uint)*(byte *)(iVar12 + 0x1f2) * 0x50 + _DAT_000432fc + 0x48) != '\0')) &&
       (((int)((uint)*(byte *)(iVar12 + 0x328) << 0x1d) < 0 ||
        ((int)((uint)*(byte *)(iVar12 + 0x323) << 0x1d) < 0)))) {
      if ((*(int *)(iVar12 + 0x300) << 0x1e < 0) && (0x14 < _DAT_00043300[1])) {
        uVar8 = func_0x00055bd8(((uint)*(ushort *)(iVar12 + 0x2c0) - (uint)*_DAT_00043300) * 100);
      }
      else {
        iVar10 = (*(code *)*_DAT_0004330c)(iVar12);
        puVar2 = _DAT_00043300;
        if ((iVar10 == 0) || (_DAT_00043300[3] < 0x15)) {
          *_DAT_00043300 = *(ushort *)(iVar12 + 0x2c0);
          puVar2[1] = 0;
          puVar2[3] = 0;
          puVar2[2] = 0;
          return;
        }
        uVar8 = func_0x00055404((uint)_DAT_00043300[2] * 100);
      }
      uVar14 = (uint)uVar8;
      uVar11 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar11 = isIRQinterruptsEnabled();
      }
      *_DAT_00043324 = *_DAT_00043324 << 1 | uVar11;
      disableIRQinterrupts();
      iVar10 = iVar12 + 0x100;
      uVar11 = (uint)*(byte *)(iVar12 + 0x105);
      if (*pbVar5 <= uVar11) {
        if ((((uVar11 < 10) && (*(char *)(uVar11 + iVar4) != '\0')) &&
            ((int)((uint)*(byte *)(iVar12 + 0x82) * 0x4000000) < 0)) &&
           ((bVar7 = (*(code *)*_DAT_00043318)(*(undefined4 *)(iVar12 + 0xd0)), bVar7 < 0xb5 ||
            (0x21 < uVar14)))) {
          bVar7 = *(char *)(iVar10 + 5) + 1;
          *(byte *)(iVar10 + 5) = bVar7;
          puVar6 = _DAT_0004331c;
          *_DAT_0004331c = (uint)*(byte *)(iVar9 + 0x12);
          puVar6[1] = (uint)bVar7;
          uVar11 = (*(code *)*_DAT_00043318)(*(undefined4 *)(iVar12 + 0xd0));
          puVar6[2] = uVar11;
          puVar6[3] = uVar14;
          (*(code *)*_DAT_00043320)(_DAT_0004332c,1,0,puVar6,0x10,0xa9,0);
        }
        else if ((*pbVar5 < *(byte *)(iVar10 + 5)) &&
                ((-1 < (int)((uint)*(byte *)(iVar12 + 0x82) << 0x1a) ||
                 ((bVar7 = (*(code *)*_DAT_00043318)(*(undefined4 *)(iVar12 + 0xd0)), 0xbf < bVar7
                  && (uVar14 < 10)))))) {
          puVar6 = _DAT_0004331c;
          bVar7 = *(char *)(iVar10 + 5) - 1;
          *(byte *)(iVar10 + 5) = bVar7;
          *puVar6 = (uint)*(byte *)(iVar9 + 0x12);
          puVar6[1] = (uint)bVar7;
          uVar11 = (*(code *)*_DAT_00043318)(*(undefined4 *)(iVar12 + 0xd0));
          puVar6[2] = uVar11;
          puVar6[3] = uVar14;
          (*(code *)*_DAT_00043320)(_DAT_0004332c,1,0,puVar6,0x10,0xb1,0);
        }
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        enableIRQinterrupts((*_DAT_00043324 & 1) == 1);
      }
      *_DAT_00043324 = *_DAT_00043324 >> 1;
      puVar2 = _DAT_00043300;
      *_DAT_00043300 = *(ushort *)(iVar12 + 0x2c0);
      puVar2[1] = 0;
      puVar2[3] = 0;
      puVar2[2] = 0;
    }
    uVar13 = uVar13 + 1 & 0xff;
    if (*_DAT_00043304 <= uVar13) {
      return;
    }
  } while( true );
}
