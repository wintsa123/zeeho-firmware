// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fefee
// 地址：0x3fefee
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fefee(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  undefined1 uVar8;
  char cVar9;
  int local_20;
  undefined4 uStack_1c;
  int local_18;

  if ((param_2 == 0xe) || (param_2 == 6)) {
    cVar9 = (int)_DAT_51080005 << 0x1f < 0;
    uVar1 = 1;
    cVar4 = '\0';
    cVar7 = '\x01';
    do {
      if (((uint)_DAT_51080005 & 0xffff & 1 << (uVar1 & 0xff)) != 0) {
        cVar9 = cVar9 + '\x01';
      }
      if (((uint)_DAT_51080005 & 0xffff & 1 << (uVar1 + 1 & 0xff)) != 0) {
        cVar4 = cVar4 + '\x01';
      }
      uVar1 = uVar1 + 2;
      cVar7 = cVar7 + -1;
    } while (cVar7 != '\0');
    cVar9 = cVar9 + cVar4;
    if ((cVar9 != '\0') &&
       (uStack_1c = param_1, local_18 = param_2,
       (*_DAT_51080005)(0xff,cVar9 * '\x04' + '\x03',&local_20), local_20 != 0)) {
      *(undefined1 *)(local_20 + 2) = 0xb4;
      *(char *)(local_20 + 3) = (char)local_18;
      *(char *)(local_20 + 4) = cVar9;
      uVar5 = 0;
      puVar2 = &DAT_74900003;
      puVar3 = &DAT_74900006;
      uVar1 = 0;
      cVar9 = '\x03';
      do {
        if (((uint)_DAT_51080005 & 0xffff & 1 << (uVar1 & 0xff)) != 0) {
          iVar6 = uVar5 * 4;
          *(char *)(iVar6 + local_20 + 5) = (char)uVar1;
          *(undefined1 *)(iVar6 + local_20 + 6) = *puVar2;
          *(undefined1 *)(iVar6 + local_20 + 7) = *puVar3;
          if (DAT_751b0001 == 0) {
            uVar8 = *(undefined1 *)(uVar1 * 0xb + 0x71480005);
          }
          else {
            uVar8 = *(undefined1 *)(uVar1 * 0xb + 0x71480005 + (uint)DAT_751b0001);
          }
          *(undefined1 *)(iVar6 + local_20 + 8) = uVar8;
          uVar5 = uVar5 + 1 & 0xff;
        }
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
        uVar1 = uVar1 + 1;
        cVar9 = cVar9 + -1;
      } while (cVar9 != '\0');
      (*_DAT_51100001)(local_20);
    }
  }
  return;
}
