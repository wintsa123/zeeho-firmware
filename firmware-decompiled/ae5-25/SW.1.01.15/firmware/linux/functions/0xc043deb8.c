// 功能：注册 console。
// 名称：register_console
// 地址：0xc043deb8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_console(char *param_1)

{
  short sVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  undefined *puVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  char cVar10;
  bool bVar11;
  byte in_Q;

  pcVar8 = _DAT_c0839cb4;
  if (_DAT_c0839cb4 != (char *)0x0) {
    pcVar6 = _DAT_c0839cb4;
    do {
      if (param_1 == pcVar6) {
        warn_slowpath_fmt("kernel/printk/printk.c",0xa0b,"console \'%s%d\' already registered\n",
                          param_1,(int)*(short *)(param_1 + 0x2a));
        return;
      }
      pcVar6 = *(char **)(pcVar6 + 0x34);
    } while (pcVar6 != (char *)0x0);
    if ((int)((uint)*(ushort *)(param_1 + 0x28) << 0x1c) < 0) {
      pcVar6 = _DAT_c0839cb4;
      do {
        if (-1 < (int)((uint)*(ushort *)(pcVar6 + 0x28) << 0x1c)) {
          printk(&DAT_c074f120,param_1,(int)*(short *)(param_1 + 0x2a));
          return;
        }
        pcVar6 = *(char **)(pcVar6 + 0x34);
      } while (pcVar6 != (char *)0x0);
    }
    pcVar6 = (char *)(*(ushort *)(_DAT_c0839cb4 + 0x28) & 8);
    if (((*(ushort *)(_DAT_c0839cb4 + 0x28) & 8) == 0) && (pcVar8 = pcVar6, -1 < DAT_c080a5fc))
    goto LAB_c043df38;
  }
  DAT_c080a5fc = DAT_c080a5e0;
  if (DAT_c080a5e0 < 0) {
    if (*(short *)(param_1 + 0x2a) < 0) {
      param_1[0x2a] = '\0';
      param_1[0x2b] = '\0';
    }
    if ((*(code **)(param_1 + 0x20) == (code *)0x0) ||
       (iVar9 = (**(code **)(param_1 + 0x20))(param_1,0), iVar9 == 0)) {
      uVar2 = *(ushort *)(param_1 + 0x28);
      *(ushort *)(param_1 + 0x28) = uVar2 | 4;
      if (*(int *)(param_1 + 0x18) != 0) {
        *(ushort *)(param_1 + 0x28) = uVar2 | 6;
        DAT_c080a5fc = 0;
      }
    }
  }
LAB_c043df38:
  pcVar6 = &DAT_c0839bf0;
  iVar9 = 0;
  do {
    if (*pcVar6 == '\0') break;
    if ((*(code **)(param_1 + 0x24) != (code *)0x0) &&
       (iVar4 = (**(code **)(param_1 + 0x24))
                          (param_1,pcVar6,*(undefined4 *)(pcVar6 + 0x10),
                           *(undefined4 *)(pcVar6 + 0x14)), iVar4 == 0)) {
LAB_c043e082:
      sVar1 = *(short *)(param_1 + 0x28);
      bVar11 = DAT_c080a5e0 == iVar9;
      if (bVar11) {
        DAT_c080a5fc = iVar9;
      }
      uVar7 = (int)sVar1 | 4;
      *(short *)(param_1 + 0x28) = (short)uVar7;
      if (bVar11) {
        uVar7 = (int)sVar1 | 6;
        *(short *)(param_1 + 0x28) = (short)uVar7;
      }
      goto LAB_c043df90;
    }
    iVar4 = strcmp(pcVar6,param_1);
    if (iVar4 == 0) {
      if (*(short *)(param_1 + 0x2a) < 0) {
        *(short *)(param_1 + 0x2a) = (short)*(undefined4 *)(pcVar6 + 0x10);
      }
      else if ((int)*(short *)(param_1 + 0x2a) != *(int *)(pcVar6 + 0x10)) goto LAB_c043e0a0;
      if ((*(code **)(param_1 + 0x20) == (code *)0x0) ||
         (iVar4 = (**(code **)(param_1 + 0x20))(param_1,*(undefined4 *)(pcVar6 + 0x14)), iVar4 == 0)
         ) goto LAB_c043e082;
      break;
    }
LAB_c043e0a0:
    iVar9 = iVar9 + 1;
    pcVar6 = pcVar6 + 0x18;
  } while (iVar9 != 8);
  uVar7 = (uint)*(short *)(param_1 + 0x28);
LAB_c043df90:
  if ((int)(uVar7 << 0x1d) < 0) {
    if ((pcVar8 != (char *)0x0) && ((uVar7 & 10) == 2)) {
      *(ushort *)(param_1 + 0x28) = (ushort)uVar7 & 0xfffe;
    }
    down(&DAT_c080a5c8);
    pcVar6 = _DAT_c0839cb4;
    if (_DAT_c08397d4 == 0) {
      _DAT_c08397d8 = 1;
      _DAT_c08397dc = 1;
    }
    uVar7 = (uint)*(ushort *)(param_1 + 0x28);
    if ((int)(uVar7 << 0x1e) < 0) {
      pcVar3 = param_1;
      *(char **)(param_1 + 0x34) = _DAT_c0839cb4;
      _DAT_c0839cb4 = pcVar3;
      if (pcVar6 != (char *)0x0) {
        *(ushort *)(pcVar6 + 0x28) = *(ushort *)(pcVar6 + 0x28) & 0xfffd;
        uVar7 = (uint)*(ushort *)(param_1 + 0x28);
      }
    }
    else if (_DAT_c0839cb4 == (char *)0x0) {
      param_1[0x34] = '\0';
      param_1[0x35] = '\0';
      param_1[0x36] = '\0';
      param_1[0x37] = '\0';
      _DAT_c0839cb4 = param_1;
    }
    else {
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(_DAT_c0839cb4 + 0x34);
      *(char **)(pcVar6 + 0x34) = param_1;
      uVar7 = (uint)*(ushort *)(param_1 + 0x28);
    }
    cVar10 = '\0';
    iVar9 = uVar7 << 0x19;
    if (iVar9 < 0) {
      iVar4 = _DAT_c0839be8 + 1;
      bVar11 = _DAT_c0839be8 == 0;
      cVar10 = '\0';
      _DAT_c0839be8 = iVar4;
      if (bVar11) {
        iVar9 = printk(&DAT_c074f14c);
        uVar7 = (uint)*(ushort *)(param_1 + 0x28);
      }
    }
    if ((int)(uVar7 << 0x1f) < 0) {
      iVar9 = (uint)(byte)((uVar7 << 0x1f == 0) << 3 | 0x10U | ((uVar7 & 2) != 0) << 2 | cVar10 << 1
                          | in_Q) << 0x1b;
      disableIRQinterrupts();
      _DAT_c083a0e0 = _DAT_c083a0c8;
      _DAT_c083a0d8 = _DAT_c083a0c0;
      _DAT_c083a0dc = _DAT_c083a0c4;
      _DAT_c0839cb8 = param_1;
    }
    console_unlock(iVar9);
    console_sysfs_notify();
    puVar5 = &DAT_c074f0bc;
    if ((*(ushort *)(param_1 + 0x28) & 8) == 0) {
      puVar5 = &DAT_c07556d8;
    }
    printk(&DAT_c074f1a8,puVar5,param_1,(int)*(short *)(param_1 + 0x2a));
    if (((pcVar8 != (char *)0x0) && ((*(ushort *)(param_1 + 0x28) & 10) == 2)) &&
       (pcVar8 = _DAT_c0839cb4, DAT_c080087c == 0)) {
      for (; pcVar8 != (char *)0x0; pcVar8 = *(char **)(pcVar8 + 0x34)) {
        if ((int)((uint)*(ushort *)(pcVar8 + 0x28) << 0x1c) < 0) {
          unregister_console(pcVar8);
        }
      }
    }
  }
  return;
}
