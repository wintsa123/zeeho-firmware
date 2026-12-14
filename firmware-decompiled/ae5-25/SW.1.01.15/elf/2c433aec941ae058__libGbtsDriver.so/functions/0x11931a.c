// 功能：QCA6125 补丁 0x53c9a，检查工作对象非空，用 28 位时间差判断周期，再更新 0x57c44 的 +4 到期时间并清除统计字段。
// 名称：FUN_0011931a
// 地址：0x11931a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x53c9a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011931a(void)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;

  iStack_28 = *_DAT_00053d64;
  if (iStack_28 == 0) {
    (*(code *)*_DAT_00053f04)(0,_DAT_00053f00,*(ushort *)(_DAT_00053efc + 0xc) & 8,0x85);
    return;
  }
  FUN_001190d2(&uStack_34);
  iVar6 = (*(code *)*_DAT_00053d18)();
  iVar2 = _DAT_00053d20;
  if (0x8000000 < (*(int *)(_DAT_00053d20 + 4) - iVar6 & 0xfffffffU)) {
    iVar6 = FUN_001191a4(uStack_34,uStack_30,uStack_2c,iStack_28);
    puVar3 = _DAT_00053d68;
    if ((iVar6 != 0) && ((_DAT_00053d68[3] & 1) != 0)) {
      iVar7 = func_0x00056694(*(undefined4 *)(iVar2 + 0x1c));
      uVar8 = func_0x00055404(iVar7 * 100,(uint)(*(ushort *)(iVar2 + 0x20) >> 2) + iVar7);
      *(undefined4 *)(iVar2 + 8) = uVar8;
      iVar9 = func_0x00055404((uint)*puVar3 << 5,10);
      iVar10 = (*(code *)*_DAT_00053ed4)();
      uVar8 = func_0x00055404(*(int *)(iVar2 + 0xc) << 3,
                              (iVar9 + (iVar10 - *(int *)(iVar2 + 4)) & 0xfffffffU) * 0x5000 >> 0x10
                             );
      FUN_000ee2c0(iStack_28,iVar7,uVar8);
    }
    iVar7 = _DAT_00053ed8;
    *(undefined4 *)(_DAT_00053ed8 + 0x6c) = uStack_2c;
    *(undefined4 *)(iVar7 + 0x68) = uStack_30;
    iVar9 = _DAT_00053edc;
    *(uint *)(iVar7 + 100) = uStack_34;
    *(uint *)(_DAT_00053ee0 + 0xc) = (uint)*(byte *)(iVar9 + 8);
    pbVar5 = _DAT_00053ee8;
    if ((int)((uint)(byte)_DAT_00053ee4[3] * 0x40000000) < 0) {
      bVar1 = *_DAT_00053ee8;
      *_DAT_00053ee8 = bVar1 + 1;
      if ((9 < (byte)(bVar1 + 1)) || (iVar6 != 0)) {
        *pbVar5 = 0;
        (*(code *)*_DAT_00053ef0)(_DAT_00053eec,1,0,_DAT_00053ee0,0x10);
        (*(code *)*_DAT_00053ef8)(*_DAT_00053ef4,0x20000);
      }
      FUN_0011929a(iStack_28,uStack_34 >> 0x10 & 0xff,*(undefined1 *)(iVar9 + 8));
    }
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined2 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    puVar4 = _DAT_00053ed4;
    *(undefined4 *)(iVar2 + 8) = 0;
    iVar6 = (*(code *)*puVar4)();
    iVar7 = func_0x00055404((uint)*_DAT_00053ee4 << 5,10);
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(uint *)(iVar2 + 4) = iVar6 + iVar7 & 0xfffffff;
    *(undefined2 *)(iVar2 + 0x26) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
  return;
}
