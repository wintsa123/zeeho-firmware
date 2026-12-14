// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ebfbc、FUN_000ebfd8，操作全局量 LAB_000c3cc8、LAB_000c3d06，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000c3c38
// 地址：0xc3c38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c3c38(uint param_1,int param_2,int param_3,undefined1 *param_4,char *param_5)

{
  char cVar1;
  int extraout_r1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;

  if (2 < param_2 + 1U) {
    return 5;
  }
  if (param_1 - 0x96c < 0x3d) {
    FUN_000ebfbc(param_1 - 0x967,5);
    if (extraout_r1 != 0 || param_3 != 0) {
      return 5;
    }
    if (param_2 == 1) {
      uVar3 = 0x53;
    }
    else if (param_2 == -1) {
      uVar3 = 0x54;
    }
    else {
      uVar3 = 0x51;
    }
    *param_4 = uVar3;
    *param_5 = (char)((param_1 - 0x967) / 5);
    return 1;
  }
  if (param_1 == 0x9b4) {
    if (param_2 == 0 && param_3 == 0) {
      *param_4 = 0x52;
      *param_5 = '\x0e';
      return 0;
    }
    return 5;
  }
  if (param_1 - 0x1324 < 100) {
    if (0x33333333 < (param_1 - 4000) * -0x33333333) {
      return 5;
    }
    cVar1 = (char)((param_1 - 4000) / 5);
LAB_000c3cc8:
    *param_5 = cVar1;
    *param_4 = 0;
    return 2;
  }
  if (param_3 - 1U < 3) {
    uVar2 = param_3 + 0x7fU & 0xff;
  }
  else {
    uVar2 = 0;
  }
  uVar3 = (undefined1)uVar2;
  uVar4 = param_1 - 5000;
  if (param_1 - 0x143c < 0x3d) {
    if (0x33333333 < uVar4 * -0x33333333) {
      return 5;
    }
    if (uVar2 == 0) {
      if (param_2 == 1) {
        uVar3 = 0x74;
      }
      else if (param_2 == -1) {
        uVar3 = 0x75;
      }
      else {
        uVar3 = 0x73;
      }
    }
  }
  else if (param_1 - 0x148c < 0x3d) {
    if (0x33333333 < uVar4 * -0x33333333) {
      return 5;
    }
    if (uVar2 == 0) {
      if (param_2 == 1) {
        uVar3 = 0x77;
      }
      else if (param_2 == -1) {
        uVar3 = 0x78;
      }
      else {
        uVar3 = 0x76;
      }
    }
  }
  else if (param_1 - 0x1671 < 0x8d) {
    if (0x33333333 < uVar4 * -0x33333333) {
      return 5;
    }
    if (uVar2 == 0) {
      if (param_2 == 1) {
        uVar3 = 0x7e;
      }
      else if (param_2 == -1) {
        uVar3 = 0x7f;
      }
      else if (param_1 < 0x16ae) {
        uVar3 = 0x7c;
      }
      else {
        uVar3 = 0x7d;
      }
    }
  }
  else {
    if (0xdc < param_1 - 0x157c) {
      if (uVar4 < 900) {
        if (0x33333333 < uVar4 * -0x33333333) {
          return 5;
        }
        cVar1 = (char)(uVar4 / 5);
        goto LAB_000c3cc8;
      }
      if (0x48c < param_1 - 0x173f) {
        if (param_1 == 0x172f) {
          *param_4 = 0x88;
          *param_5 = '\x02';
          return 2;
        }
        if (0x2a30 < param_1 - 0xe3d0) {
          return 5;
        }
        if (param_2 != 0) {
          return 5;
        }
        switch(param_3) {
        case 0:
        case 4:
          cVar1 = FUN_000ebfd8(param_1 - 0xdb60,0x870);
          uVar3 = 0xb4;
          *param_5 = cVar1;
          break;
        default:
          return 5;
        case 5:
          if (0x10590 < param_1) {
            return 5;
          }
          cVar1 = FUN_000ebfd8(param_1 - 0xdb60,0x870);
          uVar3 = 0xb5;
          *param_5 = cVar1 + '\b';
          break;
        case 6:
          if (0xfd20 < param_1) {
            return 5;
          }
          cVar1 = FUN_000ebfd8(param_1 - 0xdb60,0x870);
          uVar3 = 0xb6;
          *param_5 = cVar1 + '\x10';
          break;
        case 7:
          if (0xf4b0 < param_1) {
            return 5;
          }
          cVar1 = FUN_000ebfd8(param_1 - 0xdb60,0x870);
          uVar3 = 0xb7;
          *param_5 = cVar1 + '\x18';
        }
        *param_4 = uVar3;
        return 3;
      }
      param_1 = param_1 - 0x173e;
      if (0x33333333 < param_1 * -0x33333333) {
        return 5;
      }
      if (param_3 == 2) {
        uVar3 = 0x86;
      }
      else if (param_3 == 3) {
        uVar3 = 0x87;
      }
      else if (param_3 == 1) {
        uVar3 = 0x85;
      }
      else if (param_2 == 0) {
        uVar3 = 0x83;
      }
      else {
        uVar3 = 0x84;
      }
      *param_4 = uVar3;
      uVar4 = 0xcccccccd;
      goto LAB_000c3d06;
    }
    if (0x33333333 < uVar4 * -0x33333333) {
      return 5;
    }
    if (uVar2 == 0) {
      if (param_2 == 1) {
        uVar3 = 0x7a;
      }
      else if (param_2 == -1) {
        uVar3 = 0x7b;
      }
      else {
        uVar3 = 0x79;
      }
    }
  }
  param_1 = 0xcccccccd;
  *param_4 = uVar3;
LAB_000c3d06:
  *param_5 = (char)((ulonglong)uVar4 * (ulonglong)param_1 >> 0x22);
  return 2;
}
