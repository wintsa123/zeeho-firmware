// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4151e244，操作全局量 LAB_4151e320、LAB_4151e308，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_4151e26a
// 地址：0x4151e26a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

ushort * FUN_4151e26a(ushort *param_1,int param_2,int param_3,uint *param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  uint *puVar3;
  int extraout_r2;
  uint uVar4;
  uint *puVar5;
  uint *extraout_r3;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;

  puVar6 = param_1 + 1;
  uVar7 = (uint)*param_1;
  *param_4 = uVar7;
  if (uVar7 - 0x21 < 0x41) {
    uVar9 = FUN_4151e244(uVar7);
    param_2 = (int)((ulonglong)uVar9 >> 0x20);
    uVar4 = (uint)uVar9;
    uVar8 = uVar7 - uVar4 & 0xffff;
    if ((uVar8 - 6 < 3) || (uVar8 == 0xc)) {
      puVar6 = param_1 + 2;
    }
    if (uVar8 - 2 < 2) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      if ((uVar7 - uVar4 & 0xfffd) != 8) {
        uVar8 = 1;
      }
    }
    extraout_r3[1] = uVar8;
    if (uVar4 == 0x3b) {
      uVar7 = 0x1f;
LAB_4151e320:
      *extraout_r3 = uVar7;
    }
    else {
      if (0x3b < uVar4) {
        if (uVar4 == 0x48) {
          uVar7 = 0x20;
        }
        else {
          if (uVar4 != 0x55) goto LAB_4151e308;
          uVar7 = (uint)*puVar6;
          puVar6 = puVar6 + 1;
        }
        goto LAB_4151e320;
      }
      if (uVar4 == 0x21) {
        uVar7 = 0x1d;
        goto LAB_4151e320;
      }
      if (uVar4 == 0x2e) {
        uVar7 = 0x1e;
        goto LAB_4151e320;
      }
    }
LAB_4151e308:
    uVar7 = (uint)(ushort)*extraout_r3;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  else {
    param_4[1] = 0;
  }
  if (uVar7 < 0x21) {
    if (5 < uVar7) {
      switch(uVar7) {
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
        return puVar6;
      default:
        goto LAB_4151e3b6;
      case 0xf:
      case 0x10:
        puVar2 = puVar6 + 2;
        uVar8 = (uint)puVar6[1];
        if (*puVar6 == 9) {
          puVar5 = (uint *)(&UNK_41660f44 + uVar8 * 4);
          puVar3 = param_4 + 1;
          while (param_4 + 7 != puVar3) {
            puVar5 = puVar5 + 1;
            puVar3 = puVar3 + 1;
            *puVar3 = *puVar5;
            if (*puVar5 == 0xffffffff) {
              if (uVar7 == 0x10) {
                uVar7 = 0x1d;
              }
              else {
                uVar7 = 0x1f;
              }
              *param_4 = uVar7;
              return puVar2;
            }
          }
          param_4[2] = (uint)puVar6[2];
          uVar8 = (uint)puVar6[3];
        }
        else {
          param_4[2] = (uint)*puVar6;
        }
        break;
      case 0x1d:
      case 0x1f:
        puVar2 = puVar6 + 1;
        uVar7 = (uint)*puVar6;
        if ((param_2 != 0) && ((uVar7 & 0xfc00) == 0xd800)) {
          puVar2 = puVar6 + 2;
          uVar7 = ((uVar7 & 0x3ff) << 10 | puVar6[1] & 0x3ff) + 0x10000;
        }
        uVar8 = 0xffffffff;
        param_4[2] = uVar7;
        break;
      case 0x1e:
      case 0x20:
        if (uVar7 == 0x1e) {
          uVar7 = 0x1d;
        }
        else {
          uVar7 = 0x1f;
        }
        *param_4 = uVar7;
        puVar2 = puVar6 + 1;
        uVar7 = (uint)*puVar6;
        if ((param_2 != 0) && ((uVar7 & 0xfc00) == 0xd800)) {
          puVar2 = puVar6 + 2;
          uVar7 = ((uVar7 & 0x3ff) << 10 | puVar6[1] & 0x3ff) + 0x10000;
        }
        param_4[2] = uVar7;
        if ((uVar7 < 0x80) || ((uVar7 < 0x100 && (param_2 == 0)))) {
          uVar4 = (uint)*(byte *)(param_3 + uVar7);
        }
        else {
          uVar4 = *(int *)(&LAB_4165fbb4 +
                          (uint)*(ushort *)
                                 (&DAT_41650eb0 +
                                 ((uVar7 & 0x7f) +
                                 (uint)(byte)(&DAT_4165d9b0)[(int)uVar7 >> 7] * 0x80) * 2) * 8) +
                  uVar7;
        }
        param_4[3] = uVar4;
        uVar8 = 0xffffffff;
        if (uVar7 != uVar4) {
          param_4[4] = 0xffffffff;
          return puVar2;
        }
      }
      param_4[3] = uVar8;
      return puVar2;
    }
  }
  else if (uVar7 - 0x6e < 3) {
    if (uVar7 == 0x70) {
      puVar2 = puVar6 + *puVar6 + 0x7fffffff;
    }
    else {
      puVar2 = puVar6 + 0x10;
    }
    switch(*puVar2) {
    case 0x62:
    case 99:
    case 0x66:
    case 0x67:
    case 0x6a:
    case 0x6c:
      param_4[1] = 1;
    case 100:
    case 0x65:
    case 0x6b:
      puVar2 = puVar2 + 1;
      break;
    case 0x68:
    case 0x69:
    case 0x6d:
      puVar1 = puVar2 + 1;
      puVar2 = puVar2 + 3;
      param_4[1] = (uint)(*puVar1 == 0);
    }
    param_4[2] = (int)puVar2 - (int)puVar6 >> 1;
    return puVar2;
  }
LAB_4151e3b6:
  return (ushort *)0x0;
}
