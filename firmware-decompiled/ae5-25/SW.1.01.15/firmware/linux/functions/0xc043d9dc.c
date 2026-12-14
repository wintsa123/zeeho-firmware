// 功能：printk 核心实现：尝试获取 console 锁直接输出，否则将消息写入 ring；处理递归/坏锁检测、continuation 续行（cont_add/cont_flush）、NMI 丢失消息统计并唤醒 klogd。
// 名称：vprintk_emit
// 地址：0xc043d9dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc043dba2) */
/* WARNING: Removing unreachable block (ram,0xc043dbb4) */
/* WARNING: Removing unreachable block (ram,0xc043dbc0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vprintk_emit(int param_1,uint param_2,int param_3,uint param_4,undefined4 param_5,
                undefined4 param_6)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  bool bVar9;
  uint auStack_50 [4];
  char *pcStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  char *pcStack_30;
  char *pcStack_2c;

  bVar9 = param_2 == 0xfffffffe;
  if (bVar9) {
    param_2 = 0xffffffff;
  }
  uStack_38 = (uint)bVar9;
  disableIRQinterrupts();
  uStack_34 = param_4;
  if (DAT_c080a5f8 == 0) {
    if (_DAT_c083a4c4 == 0) {
      DAT_c083a4c8 = 1;
      return 0;
    }
    if ((-30000 - _DAT_c083a4cc < 0) || (_DAT_c083a4cc + 33000 < 0)) {
      _DAT_c083a4cc = -30000;
      debug_locks_off();
      DAT_c080a5d0 = &DAT_c080a5cc;
      DAT_c080a5c8 = 1;
      DAT_c080a5cc = &DAT_c080a5cc;
    }
  }
  DAT_c080a5f8 = 0;
  iVar8 = 0;
  if (DAT_c083a4c8 != '\0') {
    auStack_50[3] = 0;
    uStack_3c = 0x1d;
    pcStack_40 = "BUG: recent printk recursion!";
    auStack_50[2] = 0;
    auStack_50[0] = 0;
    auStack_50[1] = 0;
    DAT_c083a4c8 = '\0';
    iVar8 = log_store(0,2,6);
  }
  iVar4 = _DAT_c083e554;
  HintPreloadData(0xc083e554);
  do {
    ExclusiveAccess(0xc083e554);
    bVar9 = (bool)hasExclusiveAccess(0xc083e554);
  } while (!bVar9);
  _DAT_c083e554 = 0;
  if (iVar4 != 0) {
    uVar2 = scnprintf(&DAT_c083a0e4,0x3e0,"BAD LUCK: lost %d message(s) from NMI context!");
    uStack_3c = (uint)uVar2;
    auStack_50[3] = 0;
    pcStack_40 = &DAT_c083a0e4;
    auStack_50[2] = 0;
    auStack_50[0] = 0;
    auStack_50[1] = 0;
    iVar4 = log_store(0,2,6);
    iVar8 = iVar8 + iVar4;
  }
  uVar3 = vscnprintf(&DAT_c083a0e4,0x3e0,param_5,param_6);
  pcVar5 = (char *)0x0;
  uVar6 = uVar3;
  if (uVar3 != 0) {
    uVar6 = uVar3 - 1;
    if (*(char *)(uVar3 + 0xc083a0e3) == '\n') {
      pcVar5 = (char *)0x2;
    }
    else {
      pcVar5 = (char *)0x0;
      uVar6 = uVar3;
    }
  }
  pcVar7 = &DAT_c083a0e4;
  if (param_1 == 0) {
    pcVar7 = &DAT_c083a0e4;
    cVar1 = DAT_c083a0e4;
    while ((cVar1 == '\x01' && (uVar3 = (uint)(byte)pcVar7[1], uVar3 != 0))) {
      if (uVar3 < 0x38) {
        if (uVar3 < 0x30) break;
        if ((uVar3 - 0x30 & 0xff) < 8) {
          if (param_2 == 0xffffffff) {
            param_2 = uVar3 - 0x30;
          }
          goto LAB_c043db76;
        }
      }
      else {
        if (1 < uVar3 - 99) break;
        if (uVar3 == 99) {
          pcVar5 = (char *)((uint)pcVar5 | 8);
        }
        else {
LAB_c043db76:
          pcVar5 = (char *)((uint)pcVar5 | 4);
        }
      }
      pcVar7 = pcVar7 + 2;
      cVar1 = *pcVar7;
      uVar6 = uVar6 - 2;
    }
  }
  if (param_2 == 0xffffffff) {
    param_2 = 4;
  }
  if (param_3 != 0) {
    pcVar5 = (char *)((uint)pcVar5 | 6);
  }
  if (_DAT_c0839bc0 != 0) {
    if (_DAT_c0839bc8 == *(int *)(((uint)auStack_50 & 0xffffe000) + 0xc)) {
      if ((int)pcVar5 << 0x1c < 0) {
        auStack_50[0] = uVar6;
        pcStack_30 = pcVar5;
        pcStack_2c = pcVar7;
        iVar4 = cont_add(param_1,param_2);
        pcVar5 = pcStack_30;
        pcVar7 = pcStack_2c;
        if (iVar4 != 0) goto LAB_c043daf6;
      }
    }
    if (-1 < (int)((uint)DAT_c0839be0 << 0x1f)) {
      pcStack_30 = pcVar7;
      pcStack_2c = pcVar5;
      cont_flush_part_0();
      pcVar5 = pcStack_2c;
      pcVar7 = pcStack_30;
    }
  }
  if ((uVar6 != 0) || (-1 < (int)pcVar5 << 0x1c)) {
    if (-1 < (int)pcVar5 << 0x1e) {
      auStack_50[0] = uVar6;
      pcStack_30 = pcVar5;
      pcStack_2c = pcVar7;
      iVar4 = cont_add(param_1,param_2);
      pcVar5 = pcStack_30;
      pcVar7 = pcStack_2c;
      if (iVar4 != 0) goto LAB_c043daf6;
    }
    auStack_50[3] = uStack_34 & 0xffff;
    uStack_3c = uVar6 & 0xffff;
    auStack_50[0] = 0;
    auStack_50[1] = 0;
    auStack_50[2] = param_3;
    pcStack_40 = pcVar7;
    uVar6 = log_store(param_1,param_2,pcVar5);
  }
LAB_c043daf6:
  DAT_c080a5f8 = 0xffffffff;
  if ((uStack_38 == 0) && (iVar4 = console_trylock(), iVar4 != 0)) {
    console_unlock();
    return uVar6 + iVar8;
  }
  return uVar6 + iVar8;
}
