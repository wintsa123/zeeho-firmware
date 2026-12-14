// 功能：QCA6125 补丁 0x47be0，依据共享状态位复位 0xf3c 并处理 0x5711e 关联记录，在结束路径通知 0x132d0 槽。
// 名称：FUN_0010d260
// 地址：0x10d260
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x47be0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010d260(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_20;
  int iStack_1c;

  iVar4 = _DAT_00047ef4;
  iVar3 = _DAT_00047ef0;
  puVar2 = _DAT_00047ee4;
  iVar7 = *_DAT_00047f3c;
  iStack_1c = iVar7;
  if ((int)((uint)*(byte *)(_DAT_00047f40 + 0x15) * 0x40000000) < 0) {
    *_DAT_00047f14 = 0;
    (*(code *)*puVar2)(param_1);
    uVar6 = 0;
  }
  else {
    bVar1 = *(byte *)(param_1 + 5);
    *(byte *)(_DAT_00047ef0 + 0x15) = bVar1;
    *_DAT_00047ef8 = *(undefined1 *)(iVar4 + (uint)bVar1);
    uStack_20 = uRam00047f1c;
    (*(code *)*_DAT_00047f20)(0x30);
    if (*_DAT_00047f24 == '\x01') {
      (*(code *)*_DAT_00047f34)(2,&uStack_20);
    }
    uVar6 = _DAT_00047f08;
    iVar4 = _DAT_00047f04;
    *(int *)(_DAT_00047f04 + 0x18) = *_DAT_00047efc + _DAT_00047f00;
    FUN_001157b8(param_1 + 8,iVar4 + 0x10,uVar6);
    puVar2 = _DAT_00047f10;
    iVar4 = _DAT_00047ef4;
    *_DAT_00047f10 = 0;
    *(undefined1 *)(iVar3 + 0x14) = *(undefined1 *)(param_1 + 4);
    bVar1 = *(byte *)(param_1 + 5);
    *(byte *)(iVar3 + 0x15) = bVar1;
    *_DAT_00047ef8 = *(undefined1 *)(iVar4 + (uint)bVar1);
    *(undefined1 *)(iVar3 + 8) = 0;
    puVar5 = _DAT_00047f14;
    puVar2[3] = _DAT_00047f2c;
    puVar2[0xc] = puVar5;
    *(undefined1 *)(iVar3 + 0x17) = 3;
    *_DAT_00047f38 = 0;
    *(undefined1 *)(iVar3 + 9) = 7;
    *puVar5 = 0;
    (*(code *)*_DAT_00047ee4)(param_1);
    uVar6 = 1;
  }
  if (iStack_1c != iVar7) {
    func_0x00055410();
  }
  return uVar6;
}
