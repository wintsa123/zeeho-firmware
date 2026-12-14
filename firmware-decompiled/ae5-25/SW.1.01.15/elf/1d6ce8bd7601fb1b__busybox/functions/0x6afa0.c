// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_000974c8、FUN_00097a02、FUN_000636c4、FUN_00063ccc，使用字符串 "%s requires an argument"，并访问全局量 DAT_000d9bf8，根据条件分支处理。
// 名称：FUN_0006afa0
// 地址：0x6afa0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0006afa0(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int local_e68;
  int local_e64;
  uint local_e60;
  undefined4 uStack_e5c;
  undefined4 uStack_e58;
  undefined4 local_e54;
  undefined4 uStack_e50;
  undefined1 auStack_e4c [36];
  uint local_e28;
  ushort *local_e24;
  ushort *local_e20;
  int local_e1c;

  iVar3 = DAT_000d9bf8;
  local_e68 = 0;
  local_e64 = 0;
  FUN_0008b6e8(&DAT_000d9228,0,0x50);
  DAT_000d9258 = iVar3;
  DAT_000d9254 = 1;
  DAT_000d9250 = DAT_000da64a;
  if (param_2 != 0) {
    if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("%s requires an argument","flush");
    }
    if (DAT_000da64a == '\x11') {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("can\'t flush link addresses");
    }
  }
  iVar3 = 0;
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    iVar2 = FUN_00097a02(&DAT_000b55ee);
    iVar5 = iVar3;
    if (iVar2 == 0) {
      param_1 = (int *)FUN_000636c4(param_1);
      FUN_00063ccc(&DAT_000d9264,*param_1,(int)DAT_000d9250);
      if (DAT_000d9250 == '\0') {
        DAT_000d9250 = DAT_000d9264;
      }
    }
    else if (iVar2 == 1) {
      local_e28 = 0;
      param_1 = (int *)FUN_000636c4(param_1);
      DAT_000d9238 = 0xffffffff;
      iVar3 = FUN_00063e0c(&local_e28,*param_1);
      if (iVar3 != 0) {
        iVar2 = *param_1;
        iVar3 = FUN_0008b8ec(iVar2,&LAB_000b2204);
        uVar4 = 0;
        if (iVar3 != 0) {
          uVar4 = FUN_000636b4(iVar2,"scope");
        }
        local_e28 = 0xff;
        DAT_000d9238 = uVar4;
      }
      DAT_000d9234 = local_e28;
    }
    else if (iVar2 == 2) {
      DAT_000d925c = 1;
    }
    else if (iVar2 == 3) {
      param_1 = (int *)FUN_000636c4(param_1);
      DAT_000d9228 = *param_1;
    }
    else {
      if (iVar2 == 4) {
        param_1 = (int *)FUN_000636c4(param_1);
      }
      iVar5 = *param_1;
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("either \"%s\" is duplicate, or \"%s\" is garbage",&LAB_000b931a_1);
      }
    }
    iVar3 = iVar5;
  }
  FUN_00095dbc(auStack_e4c);
  FUN_00095d8a(auStack_e4c,(int)DAT_000da64a,0x12);
  FUN_00064340(auStack_e4c,0x95e0d,&local_e64);
  if (iVar3 != 0) {
    DAT_000d924c = FUN_00063e50(iVar3);
  }
  if (param_2 == 0) {
    if (DAT_000d9250 != 0x11) {
      FUN_00095d8a(auStack_e4c,(int)DAT_000d9250,0x16);
      FUN_00064340(auStack_e4c,0x95e0d,&local_e68);
    }
    iVar3 = DAT_000d9258;
    bVar1 = false;
    if (DAT_000d9250 != '\0') {
      if (DAT_000d9250 == '\x11') {
        bVar1 = false;
      }
      else {
        piVar8 = &local_e64;
LAB_0006b158:
        piVar7 = (int *)*piVar8;
        if (piVar7 != (int *)0x0) {
          for (piVar6 = (int *)local_e68; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
            if (((piVar6[6] == piVar7[6]) &&
                ((((int)DAT_000d9250 == 0 || ((int)DAT_000d9250 == (uint)*(byte *)(piVar6 + 5))) &&
                 (((*(byte *)((int)piVar6 + 0x17) ^ DAT_000d9234) & DAT_000d9238) == 0)))) &&
               (((*(byte *)((int)piVar6 + 0x16) ^ DAT_000d923c) & DAT_000d9240) == 0)) {
              if ((DAT_000d9264 != '\0') || (DAT_000d9228 != 0)) {
                FUN_00063ebc(&local_e28,8,piVar6 + 7,piVar6[1] + -0x18);
                if (local_e20 == (ushort *)0x0) {
                  local_e20 = local_e24;
                }
                if ((DAT_000d9264 != '\0') && (local_e20 != (ushort *)0x0)) {
                  uStack_e5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  uStack_e58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  local_e54 = 0;
                  local_e60 = (uint)*(byte *)(piVar6 + 5);
                  uStack_e50 = uStack_e5c;
                  FUN_0009d99a(&uStack_e5c,local_e20 + 2,*local_e20 - 4);
                  iVar5 = FUN_00095cb4(&local_e60,&DAT_000d9264,(int)DAT_000d9266);
                  if (iVar5 != 0) goto LAB_0006b242;
                }
                if (DAT_000d9228 != 0) {
                  if (local_e1c == 0) {
                    iVar5 = FUN_00063e90(piVar6[6]);
                  }
                  else {
                    iVar5 = local_e1c + 4;
                  }
                  iVar5 = FUN_00099c88(DAT_000d9228,iVar5,0);
                  if (iVar5 != 0) goto LAB_0006b242;
                }
              }
              piVar8 = piVar7;
              goto LAB_0006b158;
            }
LAB_0006b242:
          }
          *piVar8 = *piVar7;
          goto LAB_0006b158;
        }
        bVar1 = false;
        if (iVar3 != 0) {
          bVar1 = true;
        }
      }
    }
    for (piVar8 = (int *)local_e64; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      if (((DAT_000d9bf8 != 0 || bVar1) || (iVar3 = FUN_000666a4(piVar8 + 1), iVar3 == 0)) &&
         (DAT_000d9250 != '\x11')) {
        iVar3 = piVar8[6];
        for (piVar7 = (int *)local_e68; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
          if (*(short *)(piVar7 + 2) == 0x14) {
            if ((uint)piVar7[1] < 0x14) break;
            if ((piVar7[6] == iVar3) &&
               (((int)DAT_000d9250 == 0 || ((int)DAT_000d9250 == (uint)*(byte *)(piVar7 + 5))))) {
              FUN_0006638c(0,piVar7 + 1);
            }
          }
        }
      }
    }
  }
  else {
    DAT_000d922c = &local_e28;
    DAT_000d9244 = 0;
    DAT_000d9248 = 0xe00;
    DAT_000d9230 = auStack_e4c;
    do {
      FUN_00095d8a(auStack_e4c,(int)DAT_000d9250,0x16);
      DAT_000d9260 = 0;
      FUN_00064340(auStack_e4c,0x6638d,0);
      iVar3 = 0;
      if (DAT_000d9260 == 0) goto LAB_0006b092;
      iVar3 = FUN_00066360();
    } while (-1 < iVar3);
    iVar3 = param_2;
LAB_0006b092:
    param_2 = iVar3;
  }
  return param_2;
}
