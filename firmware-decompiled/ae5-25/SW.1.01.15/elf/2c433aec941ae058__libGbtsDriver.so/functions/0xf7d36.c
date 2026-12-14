// 功能：QCA6125 补丁 0x326b6，更新 0x57f8c 的统计次数并发送 0x218 报告，按条件追加队列消息和 0x2000000 事件。
// 名称：FUN_000f7d36
// 地址：0xf7d36
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x326b6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f7d36(void)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined2 *puVar8;

  uVar7 = FUN_000f7ace();
  (*(code *)*_DAT_00032788)(7,uVar7,0);
  puVar2 = _DAT_00032718;
  *(short *)(_DAT_00032714 + 0xc) = *(short *)(_DAT_00032714 + 0xc) + 1;
  (*(code *)*puVar2)(0x218,1,0,_DAT_00032714,0x16,0x228,0);
  puVar2 = _DAT_00032730;
  puVar3 = _DAT_0003272c;
  (*(code *)*_DAT_00032730)(*_DAT_0003272c,0x20000);
  iVar5 = _DAT_00032b90;
  iVar4 = _DAT_00032790;
  bVar1 = *(byte *)(_DAT_00032790 + 0xe);
  if (*(short *)((uint)bVar1 * 0x14 + _DAT_00032b90 + 0x10) != 0) {
    *(byte *)(_DAT_00032790 + 0xf) = bVar1;
    *(byte *)(iVar4 + 0xe) = ~bVar1 & 1;
    *(undefined1 *)(iVar5 + (uint)bVar1 * 0x14) = 3;
    puVar8 = (undefined2 *)(*(code *)*_DAT_00032b94)(2);
    puVar6 = _DAT_00032b9c;
    if (puVar8 != (undefined2 *)0x0) {
      *puVar8 = 1;
      (*(code *)*puVar6)(puVar8,_DAT_00032b98);
      (*(code *)*puVar2)(*puVar3,0x2000000);
    }
  }
  return;
}
