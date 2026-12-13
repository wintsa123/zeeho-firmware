// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a82e0
// 地址：0xa82e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a83e4) */
/* WARNING: Removing unreachable block (ram,0x000a83f2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000a82e0(sbc_frame_hdr *param_1,int param_2,int param_3,undefined1 *param_4)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
  thunk_EXT_FUN_100977a4
            (0x5a30,0x78,"LLM_LE_ctrlSeqUpdateHandler[%x] %d - %d",param_1[0xad],
             *(undefined1 *)(iVar6 + 0x45),param_2);
  if ((int)((uint)_DAT_0000127c << 0x1e) < 0) {
    (*(code *)0x23008300)(3,2,0x5a30);
  }
  param_4[1] = 0;
  if (((((param_2 == 0x5b) || (param_2 == 0x5e)) && (param_1[0x84] == (sbc_frame_hdr)0x9)) &&
      (DAT_0000249f == '\t')) &&
     (((*(char *)(*(int *)(param_1 + 0xc) + 0xed) != '\0' &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x10) != 0)) ||
      (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 8) != 0)))) {
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0x45) = 0;
    param_4[1] = 2;
    *param_4 = 0x23;
    return 0x23;
  }
  uVar7 = 0;
  if (*(char *)(*(int *)(param_1 + 0xc) + 0xed) != '\0') {
    cVar1 = *(char *)(iVar6 + 0x45);
    if (cVar1 == '\0') {
      if (param_2 == 0x81) {
        bVar2 = *(byte *)(param_3 + 6);
        uVar3 = *(ushort *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 4);
        if ((uVar3 & 1) != 0) {
          *(ushort *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 4) = uVar3 & 0xfffe;
          (*(code *)0xc)(param_1,(uint)bVar2);
        }
        return (uint)bVar2;
      }
    }
    else if (cVar1 == '\b') {
      if (param_2 == 0x7f) {
                    /* WARNING: Read-only address (ram,0x00028fb0) is written */
        __DT_REL[0x4d].r_offset._0_1_ = 1;
        goto LAB_000a8774;
      }
    }
    else if ((cVar1 == '\x06') && (param_2 == 0x81)) {
                    /* WARNING: Read-only address (ram,0x00028fb0) is written */
      __DT_REL[0x4d].r_offset._0_1_ = 0;
      goto LAB_000a8774;
    }
  }
  if (param_2 == 0x6e) {
    if (*(char *)(iVar6 + 0x45) == '\0') goto LAB_000a8416;
  }
  else {
    if (param_2 == 0x6f) {
      if (*(char *)(iVar6 + 0x45) != '\x03') goto LAB_000a8774;
LAB_000a8416:
      *(byte *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x24) =
           *(byte *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x24) | 0x20;
    }
    if (param_2 == 0x78) {
      uVar7 = (*(code *)0x1d70)(param_1,param_3);
      goto LAB_000a870a;
    }
    if (param_2 == 0x71) {
      if (*(char *)(iVar6 + 0x45) == '\x04') goto LAB_000a8774;
      iVar4 = (*(code *)0x4072)(param_1);
      if (iVar4 == 0) {
        uVar7 = print_sbc_header(param_1);
      }
      else {
        uVar7 = (*(code *)0x25cf1)(0x71,*(undefined4 *)(param_1 + 0x10),param_3);
      }
      goto LAB_000a870a;
    }
    if (param_2 == 0x5b) {
      if (*(char *)(iVar6 + 0x45) == '\0') goto LAB_000a8774;
      uVar7 = (*(code *)0x25cf1)(0x5b,*(undefined4 *)(param_1 + 0x10),param_3);
      goto LAB_000a870a;
    }
    if (param_2 == 0x7b) {
      if ((**(byte **)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x30) & 1) != 0) {
        iVar4 = (*(code *)0x4f04)(*(int *)(param_1 + 0x10),param_3);
        uVar7 = FUN_000a0012(param_1,param_3);
        if (iVar4 == 1) {
          (*(code *)0x14)(param_1,uVar7);
        }
      }
      goto LAB_000a870a;
    }
    if (param_2 != 0x6e) {
      if (param_2 == 0x6c) {
        if (*(char *)(iVar6 + 0x45) == '\x06') {
          FUN_0007bf50(0x53,param_1[0xad]);
          *(byte *)((int)&__DT_REL[0xa0].r_offset + (uint)(byte)param_1[0xad]) =
               *(byte *)((int)&__DT_REL[0xa0].r_offset + (uint)(byte)param_1[0xad]) | 2;
          if (*(char *)(*(int *)(param_1 + 0xc) + 0xed) == '\0') {
            *(byte *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x2c) =
                 *(byte *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x2c) & 0xfd;
            uVar7 = FUN_0004538c(param_1,param_3,
                                 *(short *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x14) +
                                 *(short *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) +
                                                    0xc) + 0x1c) * 6 + 6,4);
            if (uVar7 == 0) {
              FUN_000a0012(*(int *)(param_1 + 0x10),
                           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x10));
              iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x110);
              iVar4 = *(int *)(iVar5 + 0x10);
              (*(code *)8)(0x53,param_1[0xad],
                           *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x78) + 0x34) *
                           (*(ushort *)(*(int *)(iVar5 + 0xc) + 0x1c) + 1) * 8 +
                           ((uint)*(byte *)(iVar4 + 0x26) + (uint)*(ushort *)(iVar4 + 0x16)) * 2,1,0
                          );
              *(undefined1 *)(iVar6 + 0x45) = 1;
            }
          }
          else {
            *(undefined1 *)(iVar6 + 0x45) = 0;
            uVar7 = 0x1a;
            uVar3 = *(ushort *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 4);
            if ((uVar3 & 1) != 0) {
              *(ushort *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 4) = uVar3 & 0xfffe;
              (*(code *)0xc)(param_1,0x1a);
            }
          }
          goto LAB_000a870a;
        }
      }
      else if ((((param_2 == 0x5a) && (*(char *)(iVar6 + 0x45) == '\0')) &&
               ((int)((uint)*(ushort *)(param_1 + 0x78) << 0x1e) < 0)) &&
              ((*(int *)(param_1 + 0x68) != 0 &&
               (-1 < (int)((uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x24) <<
                          0x1b))))) {
        iVar4 = FUN_000a8fda(param_1);
        iVar5 = ((*(int *)(*(int *)(param_1 + 0x68) + 0x44) +
                 (uint)*(ushort *)(*(int *)(param_1 + 0x68) + 0x40) * 0x20) - iVar4) + 0x10000000;
        iVar4 = (*(code *)0x7a13780a)();
        if (((iVar4 + (*(ushort *)
                        (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0xc) + 0x1c) + 1) *
                      0xc * *(int *)(param_1 + 0x34)) - iVar5 & 0xfffffff) < 0x8000000) {
          if (((int)((uint)*(ushort *)(param_1 + 0x78) << 0x11) < 0) ||
             ((int)((uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 4) << 0x1d) < 0))
          {
            uVar7 = FUN_000a0012(param_1,0);
            if ((uVar7 != 0) || (iVar4 = (*(code *)0x4072)(param_1), iVar4 != 0)) goto LAB_000a870a;
            *(undefined1 *)(iVar6 + 0x45) = 5;
          }
          else {
            uVar7 = (*(code *)0x94)(param_1,0,iVar6 + 0x45);
            if ((uVar7 != 0) || (iVar4 = (*(code *)0x4072)(param_1), iVar4 != 0)) goto LAB_000a870a;
          }
          uVar7 = (*(code *)0x25cf1)(0x5a,*(undefined4 *)(param_1 + 0x10),param_3);
          goto LAB_000a870a;
        }
      }
LAB_000a8774:
      uVar7 = thunk_EXT_FUN_1007e5de(param_1,param_2,param_3,param_4);
      return uVar7;
    }
  }
  uVar7 = FUN_000a0012(param_1,param_3);
LAB_000a870a:
  FUN_0003da28(0x1d2);
  *param_4 = (char)uVar7;
  if (*(char *)(iVar6 + 0x45) == '\0') {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x28) != 0) {
      (*(code *)0xbbf3)();
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0x28) = 0;
      if (*(char *)(iVar6 + 0x45) != '\0') {
        return uVar7;
      }
    }
    iVar6 = (*(code *)0x4072)(param_1);
    if ((iVar6 == 0) && (_DAT_00000adc != 0)) {
      (*(code *)0x413)(DAT_00000581,0x10000);
    }
  }
                    /* WARNING: Read-only address (ram,0x00028fb0) is written */
  return uVar7;
}
