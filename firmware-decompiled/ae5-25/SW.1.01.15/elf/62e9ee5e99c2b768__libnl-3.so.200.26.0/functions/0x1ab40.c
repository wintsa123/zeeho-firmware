// 功能：实现 nl_hash_any：处理相关业务逻辑；操作全局量 LAB_0001adb4，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：nl_hash_any
// 地址：0x1ab40
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint nl_hash_any(ushort *param_1,uint param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  uVar4 = param_3 + -0x21524111 + param_2;
  uVar5 = uVar4;
  uVar7 = uVar4;
  if (((uint)param_1 & 3) == 0) {
    if (0xc < param_2) {
      puVar1 = param_1;
      do {
        param_1 = puVar1 + 6;
        param_2 = param_2 - 0xc;
        uVar4 = uVar4 + *(int *)(puVar1 + 4);
        uVar5 = uVar5 + (*(int *)puVar1 - uVar4) ^ (uVar4 >> 0x1c | uVar4 * 0x10);
        iVar2 = uVar4 + uVar7 + *(int *)(puVar1 + 2);
        iVar3 = uVar5 + iVar2;
        uVar5 = (uVar7 + *(int *)(puVar1 + 2)) - uVar5 ^ (uVar5 >> 0x1a | uVar5 << 6);
        uVar7 = iVar2 - uVar5 ^ (uVar5 >> 0x18 | uVar5 << 8);
        iVar2 = uVar5 + iVar3;
        iVar8 = uVar7 + iVar2;
        uVar7 = iVar3 - uVar7 ^ (uVar7 >> 0x10 | uVar7 << 0x10);
        uVar5 = uVar7 + iVar8;
        uVar4 = iVar2 - uVar7 ^ (uVar7 >> 0xd | uVar7 << 0x13);
        uVar7 = uVar4 + uVar5;
        uVar4 = iVar8 - uVar4 ^ (uVar4 >> 0x1c | uVar4 << 4);
        puVar1 = param_1;
      } while (0xc < param_2);
    }
    switch(param_2) {
    case 1:
      goto switchD_0001abcc_caseD_1;
    case 2:
      goto switchD_0001abcc_caseD_2;
    case 3:
      goto switchD_0001abcc_caseD_3;
    case 7:
      uVar7 = uVar7 + (uint)(byte)param_1[3] * 0x10000;
    case 6:
      uVar7 = uVar7 + (uint)*(byte *)((int)param_1 + 5) * 0x100;
    case 5:
      uVar7 = uVar7 + (byte)param_1[2];
    case 4:
      uVar5 = uVar5 + *(int *)param_1;
      break;
    case 0xb:
      uVar4 = uVar4 + (uint)(byte)param_1[5] * 0x10000;
    case 10:
      uVar4 = uVar4 + (uint)*(byte *)((int)param_1 + 9) * 0x100;
    case 9:
      uVar4 = uVar4 + (byte)param_1[4];
    case 8:
      uVar7 = uVar7 + *(int *)(param_1 + 2);
      uVar5 = uVar5 + *(int *)param_1;
      break;
    case 0xc:
      uVar4 = uVar4 + *(int *)(param_1 + 4);
      uVar7 = uVar7 + *(int *)(param_1 + 2);
      uVar5 = uVar5 + *(int *)param_1;
      break;
    default:
      goto switchD_0001abcc_default;
    }
  }
  else {
    if ((int)param_1 << 0x1f < 0) {
      if (0xc < param_2) {
        puVar1 = param_1;
        do {
          param_1 = puVar1 + 6;
          param_2 = param_2 - 0xc;
          uVar4 = uVar4 + (uint)(byte)puVar1[5] * 0x10000 + (uint)*(byte *)((int)puVar1 + 9) * 0x100
                          + (uint)(byte)puVar1[4] + (uint)*(byte *)((int)puVar1 + 0xb) * 0x1000000;
          uVar5 = uVar5 + (((uint)(byte)puVar1[1] * 0x10000 +
                            (uint)*(byte *)((int)puVar1 + 1) * 0x100 + (uint)(byte)*puVar1 +
                           (uint)*(byte *)((int)puVar1 + 3) * 0x1000000) - uVar4) ^
                  (uVar4 >> 0x1c | uVar4 * 0x10);
          iVar3 = uVar7 + (uint)(byte)puVar1[3] * 0x10000 + (uint)*(byte *)((int)puVar1 + 5) * 0x100
                          + (uint)(byte)puVar1[2] + (uint)*(byte *)((int)puVar1 + 7) * 0x1000000;
          iVar2 = uVar4 + iVar3;
          uVar7 = iVar3 - uVar5 ^ (uVar5 >> 0x1a | uVar5 << 6);
          iVar3 = uVar5 + iVar2;
          iVar8 = uVar7 + iVar3;
          uVar5 = iVar2 - uVar7 ^ (uVar7 >> 0x18 | uVar7 << 8);
          iVar2 = uVar5 + iVar8;
          uVar7 = iVar3 - uVar5 ^ (uVar5 >> 0x10 | uVar5 << 0x10);
          uVar5 = uVar7 + iVar2;
          uVar4 = iVar8 - uVar7 ^ (uVar7 >> 0xd | uVar7 << 0x13);
          uVar7 = uVar4 + uVar5;
          uVar4 = iVar2 - uVar4 ^ (uVar4 >> 0x1c | uVar4 << 4);
          puVar1 = param_1;
        } while (0xc < param_2);
      }
      switch(param_2) {
      case 1:
        goto switchD_0001abcc_caseD_1;
      case 2:
        goto switchD_0001abcc_caseD_2;
      case 3:
        break;
      case 0xc:
        uVar4 = uVar4 + (uint)*(byte *)((int)param_1 + 0xb) * 0x1000000;
      case 0xb:
        uVar4 = uVar4 + (uint)(byte)param_1[5] * 0x10000;
      case 10:
        uVar4 = uVar4 + (uint)*(byte *)((int)param_1 + 9) * 0x100;
      case 9:
        uVar4 = uVar4 + (byte)param_1[4];
      case 8:
        uVar7 = uVar7 + (uint)*(byte *)((int)param_1 + 7) * 0x1000000;
      case 7:
        uVar7 = uVar7 + (uint)(byte)param_1[3] * 0x10000;
      case 6:
        uVar7 = uVar7 + (uint)*(byte *)((int)param_1 + 5) * 0x100;
      case 5:
        uVar7 = uVar7 + (byte)param_1[2];
      case 4:
        uVar5 = uVar5 + (uint)*(byte *)((int)param_1 + 3) * 0x1000000;
        break;
      default:
        goto switchD_0001abcc_default;
      }
switchD_0001abcc_caseD_3:
      uVar5 = uVar5 + (uint)(byte)param_1[1] * 0x10000;
      goto switchD_0001abcc_caseD_2;
    }
    if (0xc < param_2) {
      puVar1 = param_1;
      do {
        param_1 = puVar1 + 6;
        param_2 = param_2 - 0xc;
        uVar4 = *(int *)(puVar1 + 4) + uVar4;
        uVar5 = uVar5 + (*(int *)puVar1 - uVar4) ^ (uVar4 >> 0x1c | uVar4 * 0x10);
        iVar2 = uVar7 + *(int *)(puVar1 + 2) + uVar4;
        uVar7 = (uVar7 + *(int *)(puVar1 + 2)) - uVar5 ^ (uVar5 >> 0x1a | uVar5 << 6);
        iVar3 = uVar5 + iVar2;
        iVar8 = uVar7 + iVar3;
        uVar5 = iVar2 - uVar7 ^ (uVar7 >> 0x18 | uVar7 << 8);
        iVar2 = uVar5 + iVar8;
        uVar7 = iVar3 - uVar5 ^ (uVar5 >> 0x10 | uVar5 << 0x10);
        uVar5 = uVar7 + iVar2;
        uVar4 = iVar8 - uVar7 ^ (uVar7 >> 0xd | uVar7 << 0x13);
        uVar7 = uVar4 + uVar5;
        uVar4 = iVar2 - uVar4 ^ (uVar4 >> 0x1c | uVar4 << 4);
        puVar1 = param_1;
      } while (0xc < param_2);
    }
    switch(param_2) {
    case 1:
      goto switchD_0001abcc_caseD_1;
    case 3:
      uVar5 = uVar5 + (uint)(byte)param_1[1] * 0x10000;
    case 2:
      uVar5 = uVar5 + *param_1;
      break;
    case 5:
      uVar7 = uVar7 + (byte)param_1[2];
    case 4:
      uVar5 = uVar5 + *param_1 + (uint)param_1[1] * 0x10000;
      break;
    case 7:
      uVar7 = uVar7 + (uint)(byte)param_1[3] * 0x10000;
    case 6:
      uVar5 = uVar5 + *param_1 + (uint)param_1[1] * 0x10000;
      uVar7 = uVar7 + param_1[2];
      break;
    case 9:
      uVar4 = uVar4 + (byte)param_1[4];
    case 8:
      uVar7 = uVar7 + param_1[2] + (uint)param_1[3] * 0x10000;
      uVar5 = uVar5 + *param_1 + (uint)param_1[1] * 0x10000;
      break;
    case 0xb:
      uVar4 = uVar4 + (uint)(byte)param_1[5] * 0x10000;
    case 10:
      uVar7 = uVar7 + param_1[2] + (uint)param_1[3] * 0x10000;
      uVar5 = uVar5 + *param_1 + (uint)param_1[1] * 0x10000;
      uVar4 = uVar4 + param_1[4];
      break;
    case 0xc:
      uVar4 = uVar4 + param_1[4] + (uint)param_1[5] * 0x10000;
      uVar7 = uVar7 + param_1[2] + (uint)param_1[3] * 0x10000;
      uVar5 = uVar5 + *param_1 + (uint)param_1[1] * 0x10000;
      break;
    default:
      goto switchD_0001abcc_default;
    }
  }
  goto LAB_0001adb4;
switchD_0001abcc_caseD_2:
  uVar5 = uVar5 + (uint)*(byte *)((int)param_1 + 1) * 0x100;
switchD_0001abcc_caseD_1:
  uVar5 = uVar5 + (byte)*param_1;
LAB_0001adb4:
  uVar4 = (uVar4 ^ uVar7) - (uVar7 >> 0x12 | uVar7 << 0xe);
  uVar6 = (uVar5 ^ uVar4) - (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar9 = (uVar7 ^ uVar6) - (uVar6 >> 7 | uVar6 * 0x2000000);
  uVar5 = (uVar4 ^ uVar9) - (uVar9 >> 0x10 | uVar9 * 0x10000);
  uVar7 = (uVar6 ^ uVar5) - (uVar5 >> 0x1c | uVar5 * 0x10);
  uVar7 = (uVar9 ^ uVar7) - (uVar7 >> 0x12 | uVar7 * 0x4000);
  uVar4 = (uVar5 ^ uVar7) - (uVar7 >> 8 | uVar7 * 0x1000000);
switchD_0001abcc_default:
  return uVar4;
}
