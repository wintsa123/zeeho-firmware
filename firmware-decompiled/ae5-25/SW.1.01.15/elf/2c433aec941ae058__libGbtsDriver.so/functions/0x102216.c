// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00102216
// 地址：0x102216
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00102216(void)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;

  pcVar3 = (char *)(*(code *)0x50)(&DAT_00058410);
  if (pcVar3 != (char *)0x0) {
    if (*pcVar3 == '\0') {
      cVar2 = pcVar3[1];
      bVar1 = pcVar3[2];
      uVar7 = 0;
      if (bVar1 != 0) {
        do {
          if (pcVar3[uVar7 + 3] == 'k') {
            (*(code *)&SUB_75679da2)((int)cVar2);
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
            if (pbVar5[1] == 0x6b) {
              (*(code *)&SUB_0e3244ac)(pbVar5,uVar6,cVar2,0);
            }
            if (uVar4 <= uVar7) break;
          }
        }
      }
    }
    (*(code *)0x3b)(pcVar3);
    (*(code *)0x1b82)(0,0x80000000);
  }
  return;
}
