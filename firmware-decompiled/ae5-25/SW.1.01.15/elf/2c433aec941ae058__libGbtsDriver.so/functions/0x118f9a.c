// 功能：QCA6125 补丁 0x5391a，按对象编号查询 0x50 字节统计项，根据 +0x308 位图条件采集计数并重置部分字段为全 1。
// 名称：FUN_00118f9a
// 地址：0x118f9a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x5391a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00118f9a(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  iVar6 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_00053cf0;
  if (((int)((uint)*(byte *)(param_1 + 0x308) << 0x1e) < 0) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x308) << 0x1d))) {
    uVar4 = (*(code *)*_DAT_00053cf4)();
    puVar3 = _DAT_00053d00;
    puVar1 = _DAT_00053cf8;
    *_DAT_00053cf8 = uVar4;
    iVar2 = _DAT_00053cfc;
    *puVar3 = *(undefined1 *)(_DAT_00053cfc + 0x14);
    puVar3[1] = (char)*(undefined2 *)(iVar2 + 0x12);
    uVar5 = *(int *)(iVar6 + 0x24) - puVar1[5];
    if (0x90 < (uVar5 & 0xfffffff)) {
      *(short *)(puVar1 + 6) = (short)uVar5;
      (*(code *)*_DAT_00053d08)(_DAT_00053d04,1,0,puVar1,0x24);
      (*(code *)*_DAT_00053cec)(*_DAT_00053ce8,0x20000);
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[5] = *(undefined4 *)(iVar6 + 0x24);
    puVar1[3] = 0xffffffff;
    puVar1[4] = 0xffffffff;
  }
  return;
}
