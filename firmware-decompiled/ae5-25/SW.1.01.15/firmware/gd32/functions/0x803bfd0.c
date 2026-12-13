// 功能：功能未能确认；引用 0x080583f4、0x080583dc；检查 (char)piVar5[-2] == '\x02'。
// 名称：FUN_0803bfd0
// 地址：0x803bfd0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803bfd0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  uint uVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;

  FUN_08012624(0x600);
  FUN_08012148(0x300200,1);
  piVar5 = &DAT_080583f4;
  do {
    FUN_08012624(*(undefined2 *)((int)piVar5 + -6));
    if ((char)piVar5[-2] == '\x02') {
      uVar2 = 1;
    }
    else {
      uVar2 = 3;
    }
    FUN_08012088(piVar5[-6],piVar5[-3],uVar2,piVar5[-5],in_r3);
    if ((char)piVar5[-2] == '\x01') {
      FUN_08012624(0x600);
      iVar7 = piVar5[-6];
      iVar8 = piVar5[-5];
      uVar4 = 0;
      iVar3 = 0x40010800;
      puVar1 = &DAT_080583dc;
      do {
        if ((iVar7 == iVar3) && (iVar8 == puVar1[1])) {
          if ((*(char *)(puVar1 + 2) != '\0') || (*(char *)(puVar1 + 4) != '\x01'))
          goto LAB_0803c01c;
          puVar6 = &DAT_0805838c;
          iVar3 = 0x40011400;
          uVar4 = 0;
          goto LAB_0803c08a;
        }
        uVar4 = uVar4 + 1 & 0xff;
        puVar1 = &DAT_080583dc + uVar4 * 6;
        iVar3 = (&DAT_080583dc)[uVar4 * 6];
      } while (iVar3 != 0xffff);
      uVar4 = 0;
      puVar6 = &DAT_0805838c;
      iVar3 = 0x40011400;
LAB_0803c08a:
      do {
        if ((iVar7 == iVar3) && (iVar8 == *(int *)(puVar6 + 4))) {
          FUN_0801243c(puVar6[8],2,0);
          FUN_080121b8(puVar6[9],puVar6[10]);
          FUN_08011be8(*(undefined4 *)(puVar6 + 0xc),0,puVar6[0x10]);
          FUN_08011ce0(*(undefined4 *)(puVar6 + 0xc));
        }
        uVar4 = uVar4 + 1 & 0xff;
        puVar6 = &DAT_0805838c + uVar4 * 0x14;
        iVar3 = *(int *)(&DAT_0805838c + uVar4 * 0x14);
      } while (iVar3 != 0xffff);
    }
LAB_0803c01c:
    iVar3 = *piVar5;
    piVar5 = piVar5 + 6;
    if (iVar3 == 0xffff) {
      FUN_0803bfb4(0x20,0);
      return;
    }
  } while( true );
}
