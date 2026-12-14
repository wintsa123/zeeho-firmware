// 功能：遍历 0x805ad38 起的回调表，与运行缓存同步处理，遇到空入口结束。
// 名称：FUN_080449b4
// 地址：0x80449b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080449b4(void)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  undefined4 *puVar4;
  byte *pbVar5;

  puVar4 = &DAT_0805ad38;
  pbVar5 = &DAT_2000e58c;
  do {
    if ((code *)*puVar4 == (code *)0x0) {
      return;
    }
    iVar1 = (*(code *)*puVar4)();
    if (iVar1 == 1) {
      uVar2 = (*(code *)puVar4[1])();
      pbVar5[1] = (byte)uVar2;
      if (uVar2 == 0) {
        pbVar5[2] = 0;
        *pbVar5 = 0;
      }
      else {
        if (*pbVar5 == uVar2) {
          bVar3 = pbVar5[2];
          if (bVar3 < 2) goto LAB_080449f6;
        }
        else {
          *pbVar5 = (byte)uVar2;
          bVar3 = 0;
LAB_080449f6:
          pbVar5[2] = bVar3 + 1;
          if ((byte)(bVar3 + 1) < 2) goto LAB_080449d0;
        }
        pbVar5[2] = 0;
        (*(code *)puVar4[2])();
      }
    }
LAB_080449d0:
    puVar4 = puVar4 + 3;
    pbVar5 = pbVar5 + 3;
  } while( true );
}
