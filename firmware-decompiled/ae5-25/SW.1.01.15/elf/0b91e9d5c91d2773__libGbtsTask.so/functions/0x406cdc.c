// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00406cdc
// 地址：0x406cdc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406cdc(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  byte *pbVar8;

  iVar3 = (**(code **)(_DAT_e418000d + 0x10))();
  if ((((int)((uint)DAT_e4180001 << 0x18) < 0) || (iVar3 != 2)) &&
     (-1 < (int)((uint)DAT_e4180001 << 0x19))) {
    uVar7 = 0;
    iVar3 = (**(code **)(_DAT_74e0000d + 0x1c))(iVar3 * (uint)_DAT_10f41024 & 0xffff);
    for (piVar6 = (int *)iVar3; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      thunk_EXT_FUN_b403100a(piVar6[1],uVar7 + 0x10f411fc,*(undefined2 *)(piVar6 + 2));
      uVar7 = *(ushort *)(piVar6 + 2) + uVar7 & 0xffff;
    }
    if (iVar3 != 0) {
      (**(code **)(_DAT_74e0000d + 0x20))(iVar3,0);
      return;
    }
  }
  else {
    DAT_2ad4e05f = DAT_2ad4e05f + 1;
    uVar7 = (uint)_DAT_10f41024;
joined_r0x00406d16:
    if (uVar7 != 0) {
      pbVar8 = (byte *)((_DAT_10f41024 - uVar7) + 0x10f411fc);
      if (DAT_2ad4e061 == '\0') {
        cVar2 = '\x01';
        if (*pbVar8 == 1) goto LAB_00406e72;
      }
      else {
        if (DAT_2ad4e061 != '\x01') {
          if ((DAT_2ad4e061 == '\x02') || (DAT_2ad4e061 == '\x03')) {
            uVar4 = (uint)DAT_2ad4e062;
            if (uVar4 < 8) {
              uVar5 = 8 - uVar4;
              if (uVar7 <= 8 - uVar4) {
                uVar5 = uVar7;
              }
              thunk_EXT_FUN_b403100a(uVar4 + 0x10f4186c,(_DAT_10f41024 - uVar7) + 0x10f41238,uVar5);
            }
            uVar5 = (uint)DAT_2ad4e062;
            uVar4 = (uint)*(byte *)((uint)DAT_2ad4e05b * 0xc + 0x583c1016);
            if (uVar5 + uVar7 < uVar4) {
              if (DAT_e4180016 == '\x03') {
                DAT_2ad4e061 = DAT_e4180016;
              }
              thunk_EXT_FUN_b403100a(DAT_2ad4e062 + 0x10f4173c,pbVar8,uVar7);
              DAT_2ad4e062 = DAT_2ad4e062 + (char)uVar7;
              goto LAB_00406f22;
            }
            thunk_EXT_FUN_b403100a(uVar5 + 0x10f4173c,pbVar8,uVar4 - uVar5);
            iVar3 = 0x72;
            if (DAT_2ad4e061 == '\x03') {
              (*_DAT_58400001)(0x1860100c,0x72);
            }
            else {
              iVar3 = (*_DAT_583c100c)();
            }
            FUN_0040846e(0x1860100c,*(undefined1 *)((uint)DAT_2ad4e05b * 0xc + 0x583c1015));
            (*_DAT_65640001)();
            DAT_2ad4e061 = '\0';
            if (iVar3 == 0) {
              uVar7 = (DAT_2ad4e062 + uVar7) -
                      (uint)*(byte *)((uint)DAT_2ad4e05b * 0xc + 0x2c581016);
              if (uVar7 != 0) {
                uVar7 = uVar7 - 1;
              }
            }
            else {
              (*_DAT_0c980000)(10,0,"code error\n");
            }
            DAT_2ad4e05f = 0;
            DAT_2ad4e062 = 0;
          }
          goto joined_r0x00406d16;
        }
        bVar1 = *pbVar8;
        if ((bVar1 & 0xf) == 8) {
          if (DAT_10f42a0c == '\0') {
            if ((bVar1 & 0xf0) == (DAT_2c58100c & 0xf0)) {
              DAT_2ad4e05d = 0;
              DAT_2ad4e061 = '\x02';
            }
            if ((*pbVar8 & 0xf0) == (DAT_2c58100d & 0xf0)) {
              DAT_2ad4e05d = 1;
              DAT_2ad4e061 = '\x02';
            }
            if ((*pbVar8 & 0xf0) == (DAT_2c58100e & 0xf0)) {
              DAT_2ad4e05d = 2;
              DAT_2ad4e061 = '\x02';
            }
            if ((*pbVar8 & 0xf0) == (DAT_2c58100f & 0xf0)) {
              DAT_2ad4e05d = 3;
              DAT_2ad4e061 = '\x02';
            }
            else if (DAT_2ad4e061 != '\x02') goto LAB_00406e70;
            DAT_10f42a0c = '\x01';
          }
          else {
            if ((bVar1 & 0xf0) != ((&DAT_2c58100c)[DAT_2ad4e05d] & 0xf0)) goto LAB_00406e70;
            DAT_2ad4e061 = '\x02';
          }
          DAT_2ad4e05d = DAT_2ad4e05d + 1 & 3;
        }
        else {
LAB_00406e70:
          cVar2 = '\0';
LAB_00406e72:
          DAT_2ad4e061 = cVar2;
        }
      }
      uVar7 = uVar7 - 1;
      goto joined_r0x00406d16;
    }
LAB_00406f22:
    if (DAT_2ad4e060 <= DAT_2ad4e05f) {
      (*_DAT_58440001)(0x1860100c,0x72);
      FUN_0040846e(0x1860100c,*(undefined1 *)((uint)DAT_2ad4e05b * 0xc + 0x2c581015));
      (*_DAT_58400001)();
      DAT_2ad4e05f = 0;
      DAT_10f42a0c = '\0';
    }
  }
  return;
}
