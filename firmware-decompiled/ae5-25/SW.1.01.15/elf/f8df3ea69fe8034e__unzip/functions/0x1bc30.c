// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018d10、FUN_0001bac8、FUN_0001b484、FUN_00018f0c、FUN_0001865c，操作全局量 DAT_000d2a84、DAT_000d2a7c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001bc30
// 地址：0x1bc30
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_0001bc30(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  DAT_000d2a84 = 0;
  DAT_000d2a7c = 0;
  DAT_000d2a80 = 0;
  if (param_1 == 0) {
    DAT_000d2a78 = &DAT_0002ba30;
    DAT_000d2a40 = DAT_000d2a60;
    DAT_000d2a70 = 0x2ba100002b9d0;
    DAT_000d2a48 = DAT_000d2a68;
  }
  else {
    DAT_000d2a78 = &DAT_0002b9b0;
    DAT_000d2a40 = DAT_000d2a50;
    DAT_000d2a70 = 0x2b9900002b950;
    DAT_000d2a48 = DAT_000d2a58;
  }
  uVar6 = 0;
  uVar7 = 0;
LAB_0001bc98:
  for (; (int)uVar6 < 1; uVar6 = uVar6 + 8) {
    if (DAT_000d18c0 < 1) {
      DAT_000d18c0 = DAT_000d18c0 + -1;
      uVar1 = FUN_00018d10();
      if (uVar1 == 0xffffffff) {
        if (uVar6 != 0) {
          return 1;
        }
        break;
      }
    }
    else {
      uVar1 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
      DAT_000d18c0 = DAT_000d18c0 + -1;
    }
    uVar7 = uVar7 | uVar1 << (uVar6 & 0xff);
  }
  uVar1 = uVar7 & 1;
  uVar7 = uVar7 >> 1;
  iVar4 = DAT_000d18c0;
  for (uVar6 = uVar6 - 1; DAT_000d18c0 = iVar4, (int)uVar6 < 2; uVar6 = uVar6 + 8) {
    DAT_000d18c0 = iVar4 + -1;
    if (iVar4 < 1) {
      uVar5 = FUN_00018d10();
      if (uVar5 == 0xffffffff) {
        if ((int)uVar6 < 0) {
          return 1;
        }
        break;
      }
    }
    else {
      uVar5 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
    }
    uVar7 = uVar7 | uVar5 << (uVar6 & 0xff);
    iVar4 = DAT_000d18c0;
  }
  iVar4 = DAT_000d2a7c;
  uVar5 = uVar7 & 3;
  DAT_000d2a84 = uVar6 - 2;
  DAT_000d2a80 = uVar7 >> 2;
  if (uVar5 != 2) {
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        return 2;
      }
      iVar3 = FUN_0001bac8();
      uVar6 = DAT_000d2a84;
      uVar7 = DAT_000d2a80;
      goto joined_r0x0001bde4;
    }
    uVar6 = DAT_000d2a84 - (DAT_000d2a84 & 7);
    uVar7 = DAT_000d2a80 >> (DAT_000d2a84 & 7);
    if ((int)uVar6 < 0x10) {
      do {
        if (DAT_000d18c0 < 1) {
          DAT_000d18c0 = DAT_000d18c0 + -1;
          uVar5 = FUN_00018d10();
          if (uVar5 == 0xffffffff) goto code_r0x0001bdb2;
        }
        else {
          uVar5 = (uint)*DAT_000d18bc;
          DAT_000d18bc = DAT_000d18bc + 1;
          DAT_000d18c0 = DAT_000d18c0 + -1;
        }
        uVar7 = uVar7 | uVar5 << (uVar6 & 0xff);
        if (0xf < (int)(uVar6 + 8)) {
          uVar5 = uVar7 & 0xffff;
          uVar6 = uVar6 - 8;
          uVar7 = uVar7 >> 0x10;
          goto LAB_0001bd34;
        }
        uVar6 = uVar6 + 8;
      } while( true );
    }
    goto LAB_0001bdb8;
  }
  iVar3 = FUN_0001b484();
  uVar6 = DAT_000d2a84;
  uVar7 = DAT_000d2a80;
joined_r0x0001bde4:
  iVar4 = DAT_000d2a7c;
  if (iVar3 != 0) {
    DAT_000d2a84 = uVar6;
    DAT_000d2a80 = uVar7;
    return iVar3;
  }
  goto joined_r0x0001be96;
code_r0x0001bdb2:
  if (-1 < (int)uVar6) {
LAB_0001bdb8:
    uVar5 = uVar7 & 0xffff;
    uVar7 = uVar7 >> 0x10;
    for (uVar6 = uVar6 - 0x10; (int)uVar6 < 0x10; uVar6 = uVar6 + 8) {
LAB_0001bd34:
      if (DAT_000d18c0 < 1) {
        DAT_000d18c0 = DAT_000d18c0 + -1;
        uVar2 = FUN_00018d10();
        if (uVar2 == 0xffffffff) {
          if ((int)uVar6 < 0) {
            return 1;
          }
          break;
        }
      }
      else {
        uVar2 = (uint)*DAT_000d18bc;
        DAT_000d18bc = DAT_000d18bc + 1;
        DAT_000d18c0 = DAT_000d18c0 + -1;
      }
      uVar7 = uVar7 | uVar2 << (uVar6 & 0xff);
    }
    if (uVar5 == (~uVar7 & 0xffff)) {
      uVar7 = uVar7 >> 0x10;
      uVar6 = uVar6 - 0x10;
      iVar3 = uVar5 - 1;
      if (uVar5 != 0) {
        do {
          for (; (int)uVar6 < 8; uVar6 = uVar6 + 8) {
            if (DAT_000d18c0 < 1) {
              DAT_000d18c0 = DAT_000d18c0 + -1;
              uVar5 = FUN_00018d10();
              if (uVar5 == 0xffffffff) {
                if ((int)uVar6 < 0) {
                  return 1;
                }
                break;
              }
            }
            else {
              uVar5 = (uint)*DAT_000d18bc;
              DAT_000d18bc = DAT_000d18bc + 1;
              DAT_000d18c0 = DAT_000d18c0 + -1;
            }
            uVar7 = uVar7 | uVar5 << (uVar6 & 0xff);
          }
          iVar8 = iVar4 + 1;
          *(char *)((int)&DAT_000c18b0 + iVar4) = (char)uVar7;
          if (iVar8 == 0x10000) {
            if (DAT_000d19b8 == 0) {
              iVar4 = FUN_00018f0c(&DAT_000c18b0,0x10000);
            }
            else {
              iVar4 = FUN_0001865c();
            }
            if (iVar4 != 0) {
              return iVar4;
            }
            iVar8 = 0;
          }
          iVar3 = iVar3 + -1;
          uVar7 = uVar7 >> 8;
          uVar6 = uVar6 - 8;
          iVar4 = iVar8;
        } while (iVar3 != -1);
      }
joined_r0x0001be96:
      DAT_000d2a7c = iVar4;
      DAT_000d2a84 = uVar6;
      DAT_000d2a80 = uVar7;
      if (uVar1 != 0) {
        if (param_1 == 0) {
          DAT_000d2a60 = DAT_000d2a40;
          DAT_000d2a68 = DAT_000d2a48;
        }
        else {
          DAT_000d2a50 = DAT_000d2a40;
          DAT_000d2a58 = DAT_000d2a48;
        }
        if (DAT_000d19b8 == 0) {
          iVar4 = FUN_00018f0c(&DAT_000c18b0,DAT_000d2a7c);
          return iVar4;
        }
        iVar4 = FUN_0001865c();
        return iVar4;
      }
      goto LAB_0001bc98;
    }
  }
  return 1;
}
