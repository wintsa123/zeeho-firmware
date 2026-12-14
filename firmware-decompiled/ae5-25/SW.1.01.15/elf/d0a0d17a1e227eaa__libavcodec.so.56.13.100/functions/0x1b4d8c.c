// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bc704、FUN_001bc7b4、FUN_001bc9ec、FUN_001bca64、FUN_001bc8bc，操作全局量 LAB_001b4dee、LAB_001b4e0e，根据条件分支处理，包含循环遍历。
// 名称：FUN_001b4d8c
// 地址：0x1b4d8c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b4d8c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  short sVar2;
  char cVar3;
  undefined1 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  sbyte sVar14;
  int *piVar15;
  int *piVar16;
  char *pcVar17;
  int local_48;
  int local_44;
  int local_3c;
  int local_38;
  int local_2c;

  piVar15 = (int *)((*(int *)(*(int *)(param_1 + 0xb4) + 0x3348) * param_3 + param_2) * 0x94 +
                   *(int *)(param_1 + 0xd90));
  if (*(short *)(param_1 + 0xbd0) != 0) {
    iVar9 = *(int *)(param_1 + 0x88);
    if (param_2 < 1) {
      bVar1 = true;
      local_48 = 0;
LAB_001b4dee:
      if (param_3 < 1) {
        bVar1 = false;
      }
    }
    else {
      if (*(char *)(iVar9 + 0x134) != '\0') {
        local_48 = FUN_001bc704();
        bVar1 = local_48 == 0;
        goto LAB_001b4dee;
      }
      bVar1 = 0 < param_3;
      local_48 = 0;
    }
    if (!bVar1) {
      local_3c = 0;
      local_44 = local_48;
      goto LAB_001b4e0e;
    }
    if (*(char *)(iVar9 + 0x135) != '\0') {
      local_48 = 0;
      local_44 = FUN_001bc704(param_1);
      local_3c = local_44;
      goto LAB_001b4e0e;
    }
  }
  local_44 = 0;
  local_3c = 0;
  local_48 = 0;
LAB_001b4e0e:
  piVar16 = piVar15 + 0x19;
  pcVar17 = (char *)(param_1 + 0xbd0);
  piVar13 = piVar15 + 0x18;
  iVar10 = 0;
  iVar9 = param_3 + -1;
  piVar11 = piVar15;
  piVar12 = piVar15;
  do {
    if (iVar10 == 0) {
      sVar14 = *(sbyte *)(*(int *)(param_1 + 0xb8) + 0x66c);
      if (*pcVar17 == '\0') goto LAB_001b4eb2;
LAB_001b4e46:
      if (local_44 == 0) {
        cVar3 = FUN_001bc7b4(param_1);
        *(char *)((int)piVar13 + 0x2e) = cVar3;
        if (cVar3 != '\0') goto LAB_001b4f78;
      }
      else if (local_48 == 0) {
        if (local_3c == 0) {
          *(undefined1 *)((int)piVar13 + 0x2e) = 0;
        }
        else {
          cVar3 = *(char *)((*(int *)(*(int *)(param_1 + 0xb4) + 0x3348) * iVar9 + param_2) * 0x94 +
                            *(int *)(param_1 + 0xd90) + iVar10 + 0x8e);
          *(char *)((int)piVar13 + 0x2e) = cVar3;
          if (cVar3 != '\0') goto LAB_001b4ef0;
        }
      }
      else {
        cVar3 = *(char *)((*(int *)(*(int *)(param_1 + 0xb4) + 0x3348) * param_3 + param_2 + -1) *
                          0x94 + *(int *)(param_1 + 0xd90) + iVar10 + 0x8e);
        *(char *)((int)piVar13 + 0x2e) = cVar3;
        if (cVar3 != '\0') goto LAB_001b5070;
      }
    }
    else if (*pcVar17 == '\0') {
LAB_001b4eb2:
      *(undefined1 *)((int)piVar13 + 0x2e) = 0;
    }
    else {
      sVar14 = *(sbyte *)(*(int *)(param_1 + 0xb8) + 0x66d);
      if (iVar10 != 2) goto LAB_001b4e46;
      *(char *)(piVar15 + 0x24) = *(char *)((int)piVar15 + 0x8f);
      piVar15[0x1b] = piVar15[0x1a];
      if (*(char *)((int)piVar15 + 0x8f) == '\0') {
        return;
      }
      if (local_44 == 0) {
LAB_001b4f78:
        local_38 = 0;
        iVar6 = FUN_001bc9ec(param_1);
        *piVar11 = iVar6;
LAB_001b4f84:
        iVar6 = FUN_001bc9ec(param_1);
        piVar11[1] = iVar6;
        iVar6 = FUN_001bc9ec(param_1);
        piVar11[2] = iVar6;
        iVar6 = FUN_001bc9ec(param_1);
        piVar11[3] = iVar6;
LAB_001b4f9c:
        cVar3 = *(char *)((int)piVar13 + 0x2e);
        if (cVar3 != '\x01') goto LAB_001b4fa4;
LAB_001b4f3a:
        if (*piVar11 == 0) {
          piVar11[0xc] = 0;
          if (piVar11[1] == 0) {
LAB_001b5136:
            piVar11[0xd] = 0;
            if (piVar11[2] == 0) {
LAB_001b5162:
              piVar11[0xe] = 0;
              if (piVar11[3] == 0) goto LAB_001b51c2;
              if (local_38 == 0) goto LAB_001b522a;
              if (local_48 != 0) {
                iVar6 = *(int *)(param_1 + 0xb4);
                local_2c = *(int *)(param_1 + 0xd90);
LAB_001b532a:
                iVar8 = iVar10 << 4;
                iVar7 = (*(int *)(iVar6 + 0x3348) * param_3 + param_2 + -1) * 0x94 + local_2c;
                goto LAB_001b5314;
              }
              if (local_3c != 0) {
                local_2c = *(int *)(param_1 + 0xd90);
                iVar7 = *(int *)(param_1 + 0xb4);
                goto LAB_001b53b0;
              }
              piVar11[0xf] = 0;
              goto LAB_001b5232;
            }
            if (local_38 == 0) goto LAB_001b521c;
            if (local_48 != 0) {
              iVar6 = *(int *)(param_1 + 0xb4);
              local_2c = *(int *)(param_1 + 0xd90);
LAB_001b5352:
              iVar7 = (*(int *)(iVar6 + 0x3348) * param_3 + param_2 + -1) * 0x94 + local_2c;
              goto LAB_001b5304;
            }
            if (local_3c != 0) {
              local_2c = *(int *)(param_1 + 0xd90);
              iVar7 = *(int *)(param_1 + 0xb4);
LAB_001b540c:
              iVar8 = iVar10 << 4;
              iVar6 = (*(int *)(iVar7 + 0x3348) * iVar9 + param_2) * 0x94 + local_2c;
              goto LAB_001b51b4;
            }
            piVar11[0xe] = 0;
            if (piVar11[3] != 0) goto LAB_001b522a;
            piVar11[0xf] = 0;
LAB_001b51da:
            cVar3 = *(char *)((int)piVar13 + 0x2e);
            *(undefined1 *)piVar13 = 0;
            sVar5 = (short)piVar11[3];
          }
          else {
            if (local_38 == 0) {
LAB_001b520e:
              iVar6 = FUN_001bca64(param_1);
              piVar11[0xd] = iVar6;
LAB_001b5216:
              if (piVar11[2] == 0) goto LAB_001b5162;
LAB_001b521c:
              iVar6 = FUN_001bca64(param_1);
              piVar11[0xe] = iVar6;
              if (piVar11[3] == 0) goto LAB_001b51c2;
LAB_001b522a:
              iVar6 = FUN_001bca64(param_1);
              piVar11[0xf] = iVar6;
            }
            else {
              if (local_48 != 0) {
                iVar7 = (*(int *)(*(int *)(param_1 + 0xb4) + 0x3348) * param_3 + param_2 + -1) *
                        0x94 + *(int *)(param_1 + 0xd90);
LAB_001b52f2:
                piVar11[0xd] = *(int *)(iVar7 + iVar10 * 0x10 + 0x34);
                if (piVar11[2] == 0) goto LAB_001b5162;
LAB_001b5304:
                iVar8 = iVar10 * 0x10;
                piVar11[0xe] = *(int *)(iVar7 + iVar8 + 0x38);
                if (piVar11[3] == 0) goto LAB_001b51c2;
LAB_001b5314:
                piVar11[0xf] = *(int *)(iVar8 + iVar7 + 0x3c);
                goto LAB_001b5264;
              }
              if (local_3c == 0) {
                piVar11[0xd] = 0;
                goto LAB_001b5216;
              }
              iVar6 = (*(int *)(*(int *)(param_1 + 0xb4) + 0x3348) * iVar9 + param_2) * 0x94 +
                      *(int *)(param_1 + 0xd90);
LAB_001b51a6:
              iVar8 = iVar10 * 0x10;
              piVar11[0xd] = *(int *)(iVar6 + iVar8 + 0x34);
              if (piVar11[2] == 0) goto LAB_001b5162;
LAB_001b51b4:
              piVar11[0xe] = *(int *)(iVar6 + iVar8 + 0x38);
              if (piVar11[3] != 0) goto LAB_001b53ca;
LAB_001b51c2:
              piVar11[0xf] = 0;
              if (local_38 != 0) goto LAB_001b51cc;
            }
LAB_001b5232:
            uVar4 = FUN_001bc8bc(param_1);
            cVar3 = *(char *)((int)piVar13 + 0x2e);
            *(undefined1 *)piVar13 = uVar4;
            sVar5 = (short)piVar11[3];
          }
        }
        else {
          if (local_38 == 0) {
            iVar6 = FUN_001bca64(param_1);
            piVar11[0xc] = iVar6;
LAB_001b5208:
            if (piVar11[1] != 0) goto LAB_001b520e;
            goto LAB_001b5136;
          }
          if (local_48 == 0) {
            if (local_3c == 0) {
              piVar11[0xc] = 0;
              goto LAB_001b5208;
            }
            local_2c = *(int *)(param_1 + 0xd90);
            iVar7 = *(int *)(param_1 + 0xb4);
            iVar6 = (*(int *)(iVar7 + 0x3348) * iVar9 + param_2) * 0x94 + local_2c;
            piVar11[0xc] = *(int *)(iVar6 + iVar10 * 0x10 + 0x30);
            if (piVar11[1] != 0) goto LAB_001b51a6;
            piVar11[0xd] = 0;
            if (piVar11[2] != 0) goto LAB_001b540c;
            piVar11[0xe] = 0;
            if (piVar11[3] == 0) goto LAB_001b52ca;
LAB_001b53b0:
            iVar8 = iVar10 << 4;
            iVar6 = (*(int *)(iVar7 + 0x3348) * iVar9 + param_2) * 0x94 + local_2c;
LAB_001b53ca:
            piVar11[0xf] = *(int *)(iVar8 + iVar6 + 0x3c);
          }
          else {
            local_2c = *(int *)(param_1 + 0xd90);
            iVar6 = *(int *)(param_1 + 0xb4);
            iVar7 = (*(int *)(iVar6 + 0x3348) * param_3 + param_2 + -1) * 0x94 + local_2c;
            piVar11[0xc] = *(int *)(iVar7 + iVar10 * 0x10 + 0x30);
            if (piVar11[1] != 0) goto LAB_001b52f2;
            piVar11[0xd] = 0;
            if (piVar11[2] != 0) goto LAB_001b5352;
            piVar11[0xe] = 0;
            if (piVar11[3] != 0) goto LAB_001b532a;
LAB_001b52ca:
            piVar11[0xf] = 0;
LAB_001b51cc:
            if (local_48 != 0) {
              iVar7 = (*(int *)(*(int *)(param_1 + 0xb4) + 0x3348) * param_3 + param_2 + -1) * 0x94
                      + *(int *)(param_1 + 0xd90);
LAB_001b5264:
              cVar3 = *(char *)((int)piVar13 + 0x2e);
              *(undefined1 *)piVar13 = *(undefined1 *)(iVar7 + iVar10 + 0x60);
              sVar5 = (short)piVar11[3];
              goto LAB_001b4fee;
            }
            if (local_3c == 0) goto LAB_001b51da;
            iVar6 = (*(int *)(*(int *)(param_1 + 0xb4) + 0x3348) * iVar9 + param_2) * 0x94 +
                    *(int *)(param_1 + 0xd90);
          }
          cVar3 = *(char *)((int)piVar13 + 0x2e);
          *(undefined1 *)piVar13 = *(undefined1 *)(iVar6 + iVar10 + 0x60);
          sVar5 = (short)piVar11[3];
        }
      }
      else {
        if (local_48 != 0) {
LAB_001b5070:
          local_38 = local_44;
          iVar6 = (*(int *)(*(int *)(param_1 + 0xb4) + 0x3348) * param_3 + param_2 + -1) * 0x94 +
                  *(int *)(param_1 + 0xd90);
          iVar7 = iVar6 + iVar10 * 0x10;
          *piVar11 = *(int *)(iVar6 + iVar10 * 0x10);
          piVar11[1] = *(int *)(iVar7 + 4);
          piVar11[2] = *(int *)(iVar7 + 8);
          iVar6 = *(int *)(iVar7 + 0xc);
          piVar11[3] = iVar6;
          goto LAB_001b4f9c;
        }
        if (local_3c == 0) {
          *piVar11 = 0;
          local_38 = local_44;
          goto LAB_001b4f84;
        }
LAB_001b4ef0:
        local_38 = local_44;
        iVar6 = (*(int *)(*(int *)(param_1 + 0xb4) + 0x3348) * iVar9 + param_2) * 0x94 +
                *(int *)(param_1 + 0xd90);
        iVar7 = iVar6 + iVar10 * 0x10;
        *piVar11 = *(int *)(iVar6 + iVar10 * 0x10);
        piVar11[1] = *(int *)(iVar7 + 4);
        piVar11[2] = *(int *)(iVar7 + 8);
        iVar6 = *(int *)(iVar7 + 0xc);
        piVar11[3] = iVar6;
        cVar3 = *(char *)((int)piVar13 + 0x2e);
        if (cVar3 == '\x01') goto LAB_001b4f3a;
LAB_001b4fa4:
        sVar5 = (short)iVar6;
        if (iVar10 != 2) {
          if (local_38 == 0) {
            iVar6 = FUN_001bcad4(param_1);
            *piVar16 = iVar6;
            cVar3 = *(char *)((int)piVar13 + 0x2e);
            sVar5 = (short)piVar11[3];
          }
          else {
            if (local_48 == 0) {
              if (local_3c == 0) {
                *piVar16 = 0;
                sVar5 = (short)piVar11[3];
                goto LAB_001b4fee;
              }
              local_38 = *(int *)(param_1 + 0xd90);
              iVar6 = *(int *)(*(int *)(param_1 + 0xb4) + 0x3348) * iVar9 + param_2;
            }
            else {
              local_38 = *(int *)(param_1 + 0xd90);
              iVar6 = *(int *)(*(int *)(param_1 + 0xb4) + 0x3348) * param_3 + param_2 + -1;
            }
            *piVar16 = *(int *)(iVar6 * 0x94 + local_38 + iVar10 * 4 + 100);
            sVar5 = (short)piVar11[3];
          }
        }
      }
LAB_001b4fee:
      iVar7 = *piVar11;
      *(undefined2 *)(piVar12 + 0x1c) = 0;
      iVar6 = (int)(short)iVar7;
      if (cVar3 == '\x02') {
        iVar7 = piVar11[2];
        *(short *)((int)piVar12 + 0x72) = (short)(iVar6 << sVar14);
        iVar6 = (int)-sVar5;
        *(short *)(piVar12 + 0x1d) = (short)((int)(short)piVar11[1] << sVar14);
        *(short *)((int)piVar12 + 0x76) = (short)((int)(short)-(short)iVar7 << sVar14);
      }
      else {
        if (piVar11[0xc] != 0) {
          iVar6 = (int)(short)-(short)iVar7;
        }
        iVar8 = piVar11[1];
        iVar7 = piVar11[0xd];
        *(short *)((int)piVar12 + 0x72) = (short)(iVar6 << sVar14);
        sVar2 = (short)iVar8;
        if (iVar7 != 0) {
          sVar2 = -sVar2;
        }
        iVar6 = piVar11[2];
        iVar7 = piVar11[0xe];
        *(short *)(piVar12 + 0x1d) = (short)((int)sVar2 << sVar14);
        sVar2 = (short)iVar6;
        if (iVar7 != 0) {
          sVar2 = -sVar2;
        }
        iVar7 = piVar11[0xf];
        *(short *)((int)piVar12 + 0x76) = (short)((int)sVar2 << sVar14);
        iVar6 = (int)sVar5;
        if (iVar7 != 0) {
          iVar6 = (int)-sVar5;
        }
      }
      *(short *)(piVar12 + 0x1e) = (short)(iVar6 << sVar14);
    }
    iVar10 = iVar10 + 1;
    piVar13 = (int *)((int)piVar13 + 1);
    piVar12 = (int *)((int)piVar12 + 10);
    pcVar17 = pcVar17 + 1;
    piVar11 = piVar11 + 4;
    piVar16 = piVar16 + 1;
    if (iVar10 == 3) {
      return;
    }
  } while( true );
}
