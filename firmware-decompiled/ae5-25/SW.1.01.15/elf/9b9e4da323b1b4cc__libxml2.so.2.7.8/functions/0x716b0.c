// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006ff7c、FUN_000712e0、FUN_000713dc、FUN_00070054，使用字符串 "Escaped sequence: expecting \\"，并访问全局量 LAB_000716e6，根据条件分支处理。
// 名称：FUN_000716b0
// 地址：0x716b0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000716b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;

  pcVar3 = *(char **)(param_1 + 4);
  if (*pcVar3 == '.') {
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 == 0) {
      uVar1 = FUN_0006ff7c(param_1,6);
      *(undefined4 *)(param_1 + 0x1c) = uVar1;
    }
    else if (*(int *)(iVar2 + 4) == 3) {
      uVar7 = 0;
      uVar5 = 6;
      uVar1 = *(undefined4 *)(param_1 + 0xc);
LAB_000716e6:
      FUN_000712e0(param_1,iVar2,uVar1,uVar5,uVar7,uVar7,0);
    }
    goto LAB_000716ca;
  }
  if (*pcVar3 != '\\') {
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    pcVar3 = "Escaped sequence: expecting \\";
    goto LAB_000716fa;
  }
  *(char **)(param_1 + 4) = pcVar3 + 1;
  uVar7 = (uint)(byte)pcVar3[1];
  if (uVar7 == 0x70) {
    *(char **)(param_1 + 4) = pcVar3 + 2;
    if (pcVar3[2] != '{') {
LAB_00071718:
      *(undefined4 *)(param_1 + 8) = 0x5aa;
      pcVar3 = "Expecting \'{\'";
      goto LAB_000716fa;
    }
    *(char **)(param_1 + 4) = pcVar3 + 3;
    FUN_000713dc();
  }
  else {
    if (uVar7 != 0x50) {
      uVar6 = uVar7 - 0x28 & 0xff;
      if (uVar6 < 0x18) {
        if (-1 < (int)((0x80006fU >> uVar6) << 0x1f)) goto LAB_00071772;
      }
      else if (2 < uVar7 - 0x7b) {
LAB_00071772:
        uVar6 = uVar7 - 0x5b & 0xff;
        if ((0x19 < uVar6) || (-1 < (int)((0x288000fU >> uVar6) << 0x1f))) {
          if (((uVar7 & 0xdb) == 0x53) || (((uVar7 & 0xdf) == 0x49 || ((uVar7 & 0xdf) - 0x43 < 2))))
          {
            uVar7 = uVar7 - 0x43 & 0xff;
            if (uVar7 < 0x35) {
              uVar4 = (&DAT_000b3f39)[uVar7];
            }
            else {
              uVar4 = 7;
            }
            iVar2 = *(int *)(param_1 + 0x1c);
            *(char **)(param_1 + 4) = pcVar3 + 2;
            if (iVar2 == 0) {
              uVar1 = FUN_0006ff7c(param_1,uVar4);
              *(undefined4 *)(param_1 + 0x1c) = uVar1;
              return;
            }
            if (*(int *)(iVar2 + 4) == 3) {
              FUN_000712e0(param_1,iVar2,*(undefined4 *)(param_1 + 0xc),uVar4,0,0,0);
              return;
            }
            return;
          }
          *(undefined4 *)(param_1 + 8) = 0x5aa;
          pcVar3 = "Wrong escape sequence, misuse of character \'\\\'";
          goto LAB_000716fa;
        }
      }
      iVar2 = *(int *)(param_1 + 0x1c);
      if (iVar2 == 0) {
        iVar2 = FUN_0006ff7c(param_1,2);
        *(int *)(param_1 + 0x1c) = iVar2;
        if (iVar2 != 0) {
          if (uVar7 == 0x72) {
            uVar1 = 0xd;
          }
          else if (uVar7 == 0x74) {
            uVar1 = 9;
          }
          else {
            if (uVar7 != 0x6e) {
              *(uint *)(iVar2 + 0x20) = uVar7;
              goto LAB_000716ca;
            }
            uVar1 = 10;
          }
          *(undefined4 *)(iVar2 + 0x20) = uVar1;
        }
      }
      else if (*(int *)(iVar2 + 4) == 3) {
        if (uVar7 == 0x72) {
          uVar7 = 0xd;
        }
        else if (uVar7 == 0x74) {
          uVar7 = 9;
        }
        else if (uVar7 == 0x6e) {
          uVar7 = 10;
        }
        uVar1 = *(undefined4 *)(param_1 + 0xc);
        uVar5 = 2;
        goto LAB_000716e6;
      }
LAB_000716ca:
      pcVar3 = *(char **)(param_1 + 4);
      goto LAB_000716cc;
    }
    *(char **)(param_1 + 4) = pcVar3 + 2;
    if (pcVar3[2] != '{') goto LAB_00071718;
    *(char **)(param_1 + 4) = pcVar3 + 3;
    FUN_000713dc();
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x1c) = 1;
  }
  pcVar3 = *(char **)(param_1 + 4);
  if (*pcVar3 != '}') {
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    pcVar3 = "Expecting \'}\'";
LAB_000716fa:
    FUN_00070054(param_1,pcVar3);
    return;
  }
LAB_000716cc:
  *(char **)(param_1 + 4) = pcVar3 + 1;
  return;
}
