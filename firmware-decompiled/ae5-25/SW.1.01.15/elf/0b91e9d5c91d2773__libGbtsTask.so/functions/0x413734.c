// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00413734
// 地址：0x413734
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00413734(void)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;

  pcVar3 = (char *)(*_DAT_1788e037)(0xe02b0005);
  if (pcVar3 != (char *)0x0) {
    if (*pcVar3 == '\0') {
      cVar2 = pcVar3[1];
      bVar1 = pcVar3[2];
      uVar7 = 0;
      if (bVar1 != 0) {
        do {
          if (bRam84100005 == pcVar3[uVar7 + 3]) {
            (*pcRam8410000d)((int)cVar2);
          }
          uVar7 = uVar7 + 1 & 0xff;
        } while (uVar7 < bVar1);
      }
    }
    else if (*pcVar3 == '\x01') {
      uVar7 = 0;
      if ((pcVar3[1] != '\x01') && (pcVar3[1] == '\x02')) {
        cVar2 = pcVar3[2];
        uVar4 = (uint)(byte)pcVar3[4];
        if (uVar4 != 0) {
          while( true ) {
            pbVar5 = (byte *)(pcVar3 + uVar7 + 5);
            uVar6 = (uint)*pbVar5;
            if (uVar6 == 0) break;
            uVar7 = uVar7 + uVar6 + 1 & 0xff;
            if ((pbVar5[1] == 0) || (uVar4 < uVar7)) break;
            if (bRam84100005 == pbVar5[1]) {
              (*pcRam84100011)(pbVar5,uVar6,cVar2,0);
            }
            if (uVar4 <= uVar7) break;
          }
        }
      }
    }
    (*_DAT_17784770)(pcVar3);
    if (_DAT_84100001 != 0) {
      (*_DAT_1a800001)((uint)_DAT_1a800001 & 0xff,0x80000000);
    }
  }
  return;
}
