// 功能：QCA6125 补丁 0x3cb96，从 0x58410 队列取消息并按类型分派，若队列仍非空则再次触发 0x80000000 事件。
// 名称：FUN_00102216
// 地址：0x102216
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3cb96 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00102216(void)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;

  pcVar4 = (char *)(*(code *)*_DAT_0003cc18)(_DAT_0003cc80);
  pbVar3 = _DAT_0003cc7c;
  if (pcVar4 != (char *)0x0) {
    if (*pcVar4 == '\0') {
      cVar2 = pcVar4[1];
      bVar1 = pcVar4[2];
      uVar8 = 0;
      if (bVar1 != 0) {
        do {
          if (*pbVar3 == pcVar4[uVar8 + 3]) {
            (**(code **)(pbVar3 + 8))((int)cVar2);
          }
          uVar8 = uVar8 + 1 & 0xff;
        } while (uVar8 < bVar1);
      }
    }
    else if (*pcVar4 == '\x01') {
      uVar8 = 0;
      if ((pcVar4[1] != '\x01') && (pcVar4[1] == '\x02')) {
        cVar2 = pcVar4[2];
        uVar5 = (uint)(byte)pcVar4[4];
        if (uVar5 != 0) {
          while( true ) {
            pbVar6 = (byte *)(pcVar4 + uVar8 + 5);
            uVar7 = (uint)*pbVar6;
            if (uVar7 == 0) break;
            uVar8 = uVar8 + uVar7 + 1 & 0xff;
            if ((pbVar6[1] == 0) || (uVar5 < uVar8)) break;
            if (*pbVar3 == pbVar6[1]) {
              (**(code **)(pbVar3 + 0xc))(pbVar6,uVar7,cVar2,0);
            }
            if (uVar5 <= uVar8) break;
          }
        }
      }
    }
    (*(code *)*_DAT_0003cdf0)(pcVar4);
    if (*_DAT_0003cdf4 != 0) {
      (*(code *)*_DAT_0003cdfc)(*_DAT_0003cdf8,0x80000000);
    }
  }
  return;
}
