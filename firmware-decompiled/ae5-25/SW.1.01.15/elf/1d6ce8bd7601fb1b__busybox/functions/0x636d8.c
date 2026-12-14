// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_00099060、FUN_00097a02、FUN_000636c4、FUN_000974c8，使用字符串 "can\'t guess"，并访问全局量 DAT_000b400d，根据条件分支处理。
// 名称：FUN_000636d8
// 地址：0x636d8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000636d8(int *param_1,int param_2,char *param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined *puVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  char local_6c [16];
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  iVar11 = 0;
  FUN_0008b6e8(param_3,0,0x34);
  local_6c[0] = '\0';
  param_3[0x20] = 'E';
  uVar1 = FUN_00099060(0x4000);
  *(undefined2 *)(param_3 + 0x26) = uVar1;
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    iVar5 = FUN_00097a02(&DAT_000b400d);
    if (iVar5 == 0) {
      param_1 = (int *)FUN_000636c4(param_1);
      iVar5 = FUN_00097a02(&DAT_000b400d,*param_1);
      if (iVar5 - 1U < 2) {
        if ((param_3[0x29] & 0xfbU) == 0) {
          cVar9 = '\x04';
LAB_00063786:
          param_3[0x29] = cVar9;
          goto LAB_0006378a;
        }
      }
      else if (iVar5 - 3U < 2) {
        if ((param_3[0x29] == '\0') || (param_3[0x29] == '/')) {
          cVar9 = '/';
          goto LAB_00063786;
        }
      }
      else {
        if (1 < iVar5 - 5U) {
          pcVar4 = "can\'t guess";
          goto LAB_0006377e;
        }
        if ((param_3[0x29] == '\0') || (param_3[0x29] == ')')) {
          cVar9 = ')';
          goto LAB_00063786;
        }
      }
      pcVar4 = "you managed to ask for more than one";
LAB_0006377e:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("%s tunnel mode",pcVar4);
    }
    if (iVar5 == 7) {
      param_1 = (int *)FUN_000636c4(param_1);
      uVar3 = FUN_00099060(0x2000);
      *(ushort *)(param_3 + 0x14) = uVar3 | *(ushort *)(param_3 + 0x14);
      uVar3 = FUN_00099060(0x2000);
      iVar10 = *param_1;
      *(ushort *)(param_3 + 0x16) = uVar3 | *(ushort *)(param_3 + 0x16);
      iVar5 = FUN_0008b864(iVar10,0x2e);
      if (iVar5 == 0) {
        FUN_00095d00(iVar10,"key");
        uVar6 = FUN_0009905c();
      }
      else {
        uVar6 = FUN_000610b8(iVar10);
      }
      *(undefined4 *)(param_3 + 0x1c) = uVar6;
LAB_000637f8:
      *(undefined4 *)(param_3 + 0x18) = uVar6;
    }
    else {
      if (iVar5 == 8) {
        param_1 = (int *)FUN_000636c4(param_1);
        uVar3 = FUN_00099060(0x2000);
        iVar10 = *param_1;
        *(ushort *)(param_3 + 0x14) = uVar3 | *(ushort *)(param_3 + 0x14);
        iVar5 = FUN_0008b864(iVar10,0x2e);
        if (iVar5 == 0) {
          FUN_00095d00(iVar10,&DAT_000b36df);
          uVar6 = FUN_0009905c();
          goto LAB_000637f8;
        }
LAB_00063830:
        uVar6 = FUN_000610b8(iVar10);
      }
      else {
        if (iVar5 != 9) {
          if (iVar5 == 10) {
            uVar3 = FUN_00099060(0x1000);
            *(ushort *)(param_3 + 0x14) = uVar3 | *(ushort *)(param_3 + 0x14);
LAB_00063890:
            uVar6 = 0x1000;
          }
          else {
            if (iVar5 == 0xb) {
              uVar6 = 0x1000;
LAB_000638a8:
              uVar3 = FUN_00099060(uVar6);
              *(ushort *)(param_3 + 0x14) = uVar3 | *(ushort *)(param_3 + 0x14);
              goto LAB_0006378a;
            }
            if (iVar5 == 0xc) goto LAB_00063890;
            if (iVar5 == 0xd) {
              uVar3 = FUN_00099060(0x8000);
              *(ushort *)(param_3 + 0x14) = uVar3 | *(ushort *)(param_3 + 0x14);
            }
            else {
              if (iVar5 == 0xe) {
                uVar6 = 0x8000;
                goto LAB_000638a8;
              }
              if (iVar5 != 0xf) {
                if (iVar5 == 0x10) {
                  param_3[0x26] = '\0';
                  param_3[0x27] = '\0';
                }
                else if (iVar5 == 0x11) {
                  uVar1 = FUN_00099060(0x4000);
                  *(undefined2 *)(param_3 + 0x26) = uVar1;
                }
                else if (iVar5 == 0x12) {
                  param_1 = (int *)FUN_000636c4(param_1);
                  iVar5 = FUN_00097a02(&DAT_000b400d,*param_1);
                  if (iVar5 != 0x13) {
                    uVar6 = FUN_000610b8(*param_1);
                    *(undefined4 *)(param_3 + 0x30) = uVar6;
                  }
                }
                else if (iVar5 == 0x14) {
                  param_1 = (int *)FUN_000636c4(param_1);
                  iVar5 = FUN_00097a02(&DAT_000b400d,*param_1);
                  if (iVar5 != 0x13) {
                    uVar6 = FUN_000610b8(*param_1);
                    *(undefined4 *)(param_3 + 0x2c) = uVar6;
                  }
                }
                else if (iVar5 == 0x15) {
                  param_1 = (int *)FUN_000636c4(param_1);
                  FUN_000973fc(local_6c,*param_1);
                }
                else if (iVar5 == 0x16) {
                  param_1 = (int *)FUN_000636c4(param_1);
                  iVar5 = FUN_00097a02(&DAT_000b400d,*param_1);
                  if (iVar5 != 0x17) {
                    uVar7 = FUN_00095d00(*param_1,&DAT_000b36e9);
                    if (0xff < uVar7) {
                      puVar8 = &DAT_000b36e9;
LAB_0006397e:
                      uVar7 = FUN_000636b4(*param_1,puVar8);
                    }
                    param_3[0x28] = (char)uVar7;
                  }
                }
                else if (iVar5 - 0x18U < 2) {
                  param_1 = (int *)FUN_000636c4(param_1);
                  iVar5 = FUN_00097a02(&DAT_000b400d,*param_1);
                  if (iVar5 == 0x17) {
                    cVar9 = '\x01';
                  }
                  else {
                    iVar5 = *param_1;
                    FUN_00061314();
                    iVar5 = FUN_00095a8c(DAT_000d9bd8,&local_5c,iVar5,0x10);
                    if (iVar5 != 0) {
                      puVar8 = &DAT_000b36ed;
                      goto LAB_0006397e;
                    }
                    cVar9 = (char)local_5c;
                  }
                  param_3[0x21] = cVar9;
                }
                else {
                  if (iVar5 == 0x1a) {
                    param_1 = (int *)FUN_000636c4(param_1);
                  }
                  if (*param_3 != '\0') {
                    /* WARNING: Subroutine does not return */
                    FUN_000974c8("either \"%s\" is duplicate, or \"%s\" is garbage","name");
                  }
                  FUN_000973fc(param_3,*param_1);
                  if ((param_2 == 0x89f3) && (iVar11 == 0)) {
                    uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    local_5c = 0;
                    local_34 = 0;
                    local_4c = 0;
                    local_44 = 0;
                    local_3c = 0;
                    uStack_30 = 0;
                    uStack_48 = uStack_58;
                    uStack_40 = uStack_58;
                    uStack_38 = uStack_58;
                    local_2c = uStack_58;
                    iVar5 = FUN_00060274(*param_1,&local_5c);
                    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_000100e0(1);
                    }
                    *(undefined4 *)param_3 = local_5c;
                    *(undefined4 *)(param_3 + 4) = uStack_58;
                    *(undefined4 *)(param_3 + 8) = uStack_54;
                    *(undefined4 *)(param_3 + 0xc) = uStack_50;
                    *(undefined4 *)(param_3 + 0x10) = local_4c;
                    *(undefined4 *)(param_3 + 0x14) = uStack_48;
                    *(undefined4 *)(param_3 + 0x18) = local_44;
                    *(undefined4 *)(param_3 + 0x1c) = uStack_40;
                    *(undefined4 *)(param_3 + 0x20) = local_3c;
                    *(undefined4 *)(param_3 + 0x24) = uStack_38;
                    *(undefined4 *)(param_3 + 0x28) = local_34;
                    *(undefined4 *)(param_3 + 0x2c) = uStack_30;
                    *(undefined4 *)(param_3 + 0x30) = local_2c;
                  }
                }
                goto LAB_0006378a;
              }
            }
            uVar6 = 0x8000;
          }
          uVar3 = FUN_00099060(uVar6);
          *(ushort *)(param_3 + 0x16) = uVar3 | *(ushort *)(param_3 + 0x16);
          goto LAB_0006378a;
        }
        param_1 = (int *)FUN_000636c4(param_1);
        uVar3 = FUN_00099060(0x2000);
        iVar10 = *param_1;
        *(ushort *)(param_3 + 0x16) = uVar3 | *(ushort *)(param_3 + 0x16);
        iVar5 = FUN_0008b864(iVar10,0x2e);
        if (iVar5 != 0) goto LAB_00063830;
        FUN_00095d00(iVar10,&DAT_000b36e4);
        uVar6 = FUN_0009905c();
      }
      *(undefined4 *)(param_3 + 0x1c) = uVar6;
    }
LAB_0006378a:
    iVar11 = iVar11 + 1;
  }
  if (param_3[0x29] == '\0') {
    iVar11 = FUN_0008b2c4(param_3,&DAT_000b34f5,3);
    if (iVar11 == 0) {
      cVar9 = '/';
    }
    else {
      iVar11 = FUN_0008b2c4(param_3,&DAT_000b371e,4);
      if (iVar11 == 0) {
        cVar9 = '\x04';
      }
      else {
        iVar11 = FUN_0008b2c4(param_3,"sit",3);
        if (iVar11 != 0) goto LAB_00063730;
        cVar9 = ')';
      }
    }
    param_3[0x29] = cVar9;
  }
LAB_00063730:
  if (((param_3[0x29] == '\x04') || (param_3[0x29] == ')')) &&
     ((uVar3 = *(ushort *)(param_3 + 0x14), uVar2 = FUN_00099060(0x2000), (uVar3 & uVar2) != 0 ||
      (uVar3 = *(ushort *)(param_3 + 0x16), uVar2 = FUN_00099060(0x2000), (uVar3 & uVar2) != 0)))) {
    pcVar4 = "keys are not allowed with ipip and sit";
  }
  else {
    if (local_6c[0] != '\0') {
      FUN_000973fc(&local_5c,local_6c);
      uVar6 = FUN_00080d04(2,2,0);
      FUN_00097786(uVar6,0x8933,&local_5c,"SIOCGIFINDEX");
      FUN_0009ea74(uVar6);
      *(undefined4 *)(param_3 + 0x10) = local_4c;
    }
    if ((*(int *)(param_3 + 0x18) == 0) &&
       (uVar7 = FUN_0009950c(*(undefined4 *)(param_3 + 0x30)), (uVar7 & 0xf0000000) == 0xe0000000))
    {
      *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_3 + 0x30);
      uVar3 = FUN_00099060(0x2000);
      *(ushort *)(param_3 + 0x14) = uVar3 | *(ushort *)(param_3 + 0x14);
    }
    if ((*(int *)(param_3 + 0x1c) == 0) &&
       (uVar7 = FUN_0009950c(*(undefined4 *)(param_3 + 0x30)), (uVar7 & 0xf0000000) == 0xe0000000))
    {
      *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_3 + 0x30);
      uVar3 = FUN_00099060(0x2000);
      *(ushort *)(param_3 + 0x16) = uVar3 | *(ushort *)(param_3 + 0x16);
    }
    uVar7 = FUN_0009950c(*(undefined4 *)(param_3 + 0x30));
    if (((uVar7 & 0xf0000000) != 0xe0000000) || (*(int *)(param_3 + 0x2c) != 0)) {
      return;
    }
    pcVar4 = "broadcast tunnel requires a source address";
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar4);
}
