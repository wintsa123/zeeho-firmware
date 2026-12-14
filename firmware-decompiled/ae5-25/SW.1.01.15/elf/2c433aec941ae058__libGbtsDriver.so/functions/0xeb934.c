// 功能：QCA6125 补丁 0x262b4，累加多组统计计数，按四个编号分别拼装 16 字节报告，交由 0x13ce8 槽发送。
// 名称：FUN_000eb934
// 地址：0xeb934
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x262b4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eb934(void)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  byte bVar6;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar5 = (*(code *)*_DAT_00026470)();
  iVar3 = _DAT_00026498;
  psVar2 = _DAT_00026494;
  if ((((iVar5 != 0) && (*_DAT_00026474 != '\0')) && (*(char *)(_DAT_00026430 + 7) != '\0')) &&
     ((*(char *)(_DAT_00026478 + 0x1c) != '\0' &&
      (uStack_28 = (uint)*(byte *)(_DAT_00026448 + 2), uStack_28 == 0)))) {
    *_DAT_00026494 = *_DAT_00026494 + *(short *)(_DAT_00026498 + 2);
    psVar2[2] = psVar2[2] + *(short *)(_DAT_0002649c + 2);
    psVar2[1] = psVar2[1] + *(short *)(iVar3 + 4);
    iVar3 = _DAT_000264a4;
    *(undefined4 *)(_DAT_000264a4 + 0x5c) = _DAT_000264a0;
    *(uint *)(iVar3 + 0x60) = (uint)(ushort)psVar2[7];
    uStack_24 = uStack_28;
    uStack_20 = uStack_28;
    uStack_1c = uStack_28;
    FUN_00116cee();
    bVar6 = 0;
    uStack_24._0_3_ = CONCAT12(1,(undefined2)uStack_24);
    do {
      uStack_28 = (*(code *)*_DAT_0002647c)();
      uStack_24 = CONCAT22(uStack_24._2_2_,0x2d0c);
      uStack_24 = CONCAT13(bVar6,(undefined3)uStack_24);
      if (bVar6 == 0) {
        uStack_20 = CONCAT22((short)_DAT_000264a8[3],(short)_DAT_000264a8[2]);
        sVar1 = *(short *)(*_DAT_000264ac + 0x1fe);
        sVar4 = *(short *)(*_DAT_000264ac + 0x200);
LAB_000263a8:
        uStack_1c = CONCAT22(sVar4,sVar1);
      }
      else {
        if (bVar6 == 1) {
          uStack_20 = CONCAT22((short)_DAT_000264a8[1],(short)*_DAT_000264a8);
          sVar1 = _DAT_00026494[10];
          sVar4 = _DAT_00026494[8];
          goto LAB_000263a8;
        }
        if (bVar6 == 2) {
          uStack_20 = CONCAT22(_DAT_00026494[1],*(undefined2 *)(*_DAT_000264ac + 0x1fc));
          sVar1 = _DAT_00026494[0xb];
          sVar4 = _DAT_00026494[9];
          goto LAB_000263a8;
        }
        if (bVar6 == 3) {
          uStack_20 = CONCAT22(_DAT_00026494[6],*(undefined2 *)(_DAT_00026498 + 2));
          sVar1 = *(short *)(_DAT_00026498 + 4);
          sVar4 = _DAT_00026494[5];
          goto LAB_000263a8;
        }
      }
      (*(code *)*_DAT_00026480)(0x80,&uStack_28,0x10);
      uStack_28 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      bVar6 = bVar6 + 1;
      uStack_24 = 0x10000;
    } while (bVar6 < 4);
  }
  return;
}
