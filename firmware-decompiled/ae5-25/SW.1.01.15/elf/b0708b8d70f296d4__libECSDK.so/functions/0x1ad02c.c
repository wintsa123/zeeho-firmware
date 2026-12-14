// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001971fc、FUN_001a5178、FUN_001b429c、__aeabi_l2d，操作全局量 UNK_00300001、LAB_001ad0b2，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001ad02c
// 地址：0x1ad02c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ad02c(int param_1,uint param_2,double *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  double dVar7;

  if (param_1 == 0) {
    return 0x30;
  }
  puVar3 = (undefined *)(param_2 & 0xf00000);
  if (puVar3 != (undefined *)0x300000) {
    if (puVar3 < &UNK_00300001) {
      if (puVar3 == (undefined *)0x100000) {
        if (param_3 == (double *)0x0) {
          return 0x30;
        }
        switch(param_2) {
        case 0x100001:
          goto switchD_001ad1c2_caseD_100001;
        default:
          return 0x30;
        case 0x100012:
          *(uint *)param_3 = *(uint *)(param_1 + 0xe94);
          return 0;
        case 0x100015:
          *(uint *)param_3 = *(uint *)(param_1 + 0x8c8);
          return 0;
        case 0x10001e:
          *(uint *)param_3 = *(uint *)(param_1 + 0xde4);
          return 0;
        case 0x10001f:
          *(uint *)param_3 = *(uint *)(param_1 + 0xe98);
          return 0;
        case 0x100020:
          *(uint *)param_3 = param_1 + 0xea8;
          return 0;
        case 0x100024:
          *(uint *)param_3 = *(uint *)(param_1 + 0x9c8);
          return 0;
        case 0x100029:
          *(uint *)param_3 = param_1 + 0xedc;
          return 0;
        case 0x100031:
          *(uint *)param_3 = *(uint *)(param_1 + 0xf10);
          return 0;
        }
      }
      if (puVar3 != (undefined *)0x200000) {
        return 0x30;
      }
      if (param_3 == (double *)0x0) {
        return 0x30;
      }
      switch(param_2) {
      case 0x200002:
        *(uint *)param_3 = *(uint *)(param_1 + 0xe68);
        return 0;
      default:
        return 0x30;
      case 0x20000b:
        *(uint *)param_3 = *(uint *)(param_1 + 0xe78);
        return 0;
      case 0x20000c:
        *(uint *)param_3 = *(uint *)(param_1 + 0xe80);
        return 0;
      case 0x20000d:
        *(uint *)param_3 = *(uint *)(param_1 + 0x830);
        return 0;
      case 0x20000e:
        *(uint *)param_3 = *(uint *)(param_1 + 0xe74);
        return 0;
      case 0x200014:
        *(uint *)param_3 = *(uint *)(param_1 + 0x598);
        return 0;
      case 0x200016:
        *(uint *)param_3 = *(uint *)(param_1 + 0xe6c);
        return 0;
      case 0x200017:
        *(uint *)param_3 = *(uint *)(param_1 + 0xe8c);
        return 0;
      case 0x200018:
        *(uint *)param_3 = *(uint *)(param_1 + 0xe88);
        return 0;
      case 0x200019:
        *(uint *)param_3 = *(uint *)(param_1 + 0xc1c);
        return 0;
      case 0x20001a:
        *(uint *)param_3 = *(uint *)(param_1 + 0xe90);
        return 0;
      case 0x20001d:
        uVar1 = FUN_001971fc(param_1,0);
        *(uint *)param_3 = uVar1;
        return 0;
      case 0x200023:
        *(uint *)param_3 = *(byte *)(param_1 + 0xf20) & 1;
        return 0;
      case 0x200025:
        *(uint *)param_3 = *(uint *)(param_1 + 0xe08);
        return 0;
      case 0x200026:
        *(uint *)param_3 = *(uint *)(param_1 + 0xe0c);
        return 0;
      case 0x200027:
        *(uint *)param_3 = *(uint *)(param_1 + 0xe10);
        return 0;
      case 0x200028:
        *(uint *)param_3 = *(uint *)(param_1 + 0xed8);
        return 0;
      case 0x20002a:
        *(uint *)param_3 = *(uint *)(param_1 + 0xf0c);
        return 0;
      case 0x20002e:
        goto switchD_001ad0e6_caseD_20002e;
      case 0x20002f:
        *(uint *)param_3 = *(uint *)(param_1 + 0x888);
        return 0;
      case 0x200030:
        *(uint *)param_3 = *(uint *)(param_1 + 0xf14);
        return 0;
      }
    }
    if (puVar3 == (undefined *)0x500000) {
      if (param_3 == (double *)0x0) {
        return 0x30;
      }
      if (param_2 == 0x50002c) {
        uVar1 = FUN_001971fc(param_1,0);
        *(uint *)param_3 = uVar1;
        return 0;
      }
      return 0x30;
    }
    if (puVar3 != (undefined *)0x600000) {
      if (puVar3 != (undefined *)0x400000) {
        return 0x30;
      }
      if (param_3 == (double *)0x0) {
        return 0x30;
      }
      switch(param_2) {
      case 0x40001b:
        goto switchD_001ad072_caseD_40001b;
      case 0x40001c:
        uVar1 = FUN_001a5178();
        *(uint *)param_3 = uVar1;
        return 0;
      default:
        return 0x30;
      case 0x400022:
        *(uint *)param_3 = param_1 + 0xf18;
        return 0;
      case 0x40002b:
      case 0x40002d:
        *(uint *)param_3 = param_1 + 0xf28;
        uVar2 = FUN_001b429c();
        *(undefined4 *)(param_1 + 0xf28) = uVar2;
        *(undefined4 *)(param_1 + 0xf2c) = 0;
        return 0;
      }
    }
    if (param_3 == (double *)0x0) {
      return 0x30;
    }
    switch(param_2) {
    case 0x600007:
      uVar1 = *(uint *)(param_1 + 0xab4);
      *(uint *)param_3 = *(uint *)(param_1 + 0xab0);
      *(uint *)((int)param_3 + 4) = uVar1;
      return 0;
    case 0x600008:
      uVar1 = *(uint *)(param_1 + 0xaac);
      *(uint *)param_3 = *(uint *)(param_1 + 0xaa8);
      *(uint *)((int)param_3 + 4) = uVar1;
      return 0;
    case 0x600009:
      uVar1 = *(uint *)(param_1 + 0xad4);
      *(uint *)param_3 = *(uint *)(param_1 + 0xad0);
      *(uint *)((int)param_3 + 4) = uVar1;
      return 0;
    case 0x60000a:
      uVar1 = *(uint *)(param_1 + 0xadc);
      *(uint *)param_3 = *(uint *)(param_1 + 0xad8);
      *(uint *)((int)param_3 + 4) = uVar1;
      return 0;
    default:
      goto LAB_001ad0b2;
    case 0x60000e:
      uVar1 = *(uint *)(param_1 + 0xe74);
      *(uint *)param_3 = uVar1;
      *(int *)((int)param_3 + 4) = (int)uVar1 >> 0x1f;
      return 0;
    case 0x60000f:
      if (*(int *)(param_1 + 0xac4) << 0x19 < 0) {
        uVar1 = *(uint *)(param_1 + 0xa98);
        uVar6 = *(uint *)(param_1 + 0xa9c);
        goto LAB_001ad5c0;
      }
      break;
    case 0x600010:
      if (*(int *)(param_1 + 0xac4) << 0x1a < 0) {
        uVar1 = *(uint *)(param_1 + 0xaa0);
        uVar6 = *(uint *)(param_1 + 0xaa4);
        goto LAB_001ad5c0;
      }
      break;
    case 0x600032:
      uVar1 = *(uint *)(param_1 + 0xacc);
      *(uint *)param_3 = *(uint *)(param_1 + 0xac8);
      *(uint *)((int)param_3 + 4) = uVar1;
      return 0;
    case 0x600033:
      uVar1 = *(uint *)(param_1 + 0xae4);
      *(uint *)param_3 = *(uint *)(param_1 + 0xae0);
      *(uint *)((int)param_3 + 4) = uVar1;
      return 0;
    case 0x600034:
      uVar1 = *(uint *)(param_1 + 0xaec);
      *(uint *)param_3 = *(uint *)(param_1 + 0xae8);
      *(uint *)((int)param_3 + 4) = uVar1;
      return 0;
    case 0x600035:
      uVar1 = *(uint *)(param_1 + 0xafc);
      *(uint *)param_3 = *(uint *)(param_1 + 0xaf8);
      *(uint *)((int)param_3 + 4) = uVar1;
      return 0;
    case 0x600036:
      uVar1 = *(uint *)(param_1 + 0xb04);
      *(uint *)param_3 = *(uint *)(param_1 + 0xb00);
      *(uint *)((int)param_3 + 4) = uVar1;
      return 0;
    case 0x600037:
      uVar1 = *(uint *)(param_1 + 0xb0c);
      *(uint *)param_3 = *(uint *)(param_1 + 0xb08);
      *(uint *)((int)param_3 + 4) = uVar1;
      return 0;
    case 0x600038:
      uVar1 = *(uint *)(param_1 + 0xaf4);
      *(uint *)param_3 = *(uint *)(param_1 + 0xaf0);
      *(uint *)((int)param_3 + 4) = uVar1;
      return 0;
    case 0x600039:
      uVar1 = *(uint *)(param_1 + 0xea4);
      *(uint *)param_3 = *(uint *)(param_1 + 0xea0);
      *(uint *)((int)param_3 + 4) = uVar1;
      return 0;
    }
    uVar1 = 0xffffffff;
    uVar6 = 0xffffffff;
LAB_001ad5c0:
    *(uint *)param_3 = uVar1;
    *(uint *)((int)param_3 + 4) = uVar6;
    return 0;
  }
  if (param_3 == (double *)0x0) {
LAB_001ad0b2:
    return 0x30;
  }
  switch(param_2) {
  case 0x300003:
    puVar5 = (undefined4 *)(param_1 + 0xac8);
    break;
  case 0x300004:
    puVar5 = (undefined4 *)(param_1 + 0xae0);
    break;
  case 0x300005:
    puVar5 = (undefined4 *)(param_1 + 0xae8);
    break;
  case 0x300006:
    puVar5 = (undefined4 *)(param_1 + 0xaf8);
    break;
  case 0x300007:
    dVar7 = (double)__aeabi_l2d(*(undefined4 *)(param_1 + 0xab0),*(undefined4 *)(param_1 + 0xab4));
    *param_3 = dVar7;
    return 0;
  case 0x300008:
    dVar7 = (double)__aeabi_l2d(*(undefined4 *)(param_1 + 0xaa8),*(undefined4 *)(param_1 + 0xaac));
    *param_3 = dVar7;
    return 0;
  case 0x300009:
    dVar7 = (double)__aeabi_l2d(*(undefined4 *)(param_1 + 0xad0),*(undefined4 *)(param_1 + 0xad4));
    *param_3 = dVar7;
    return 0;
  case 0x30000a:
    dVar7 = (double)__aeabi_l2d(*(undefined4 *)(param_1 + 0xad8),*(undefined4 *)(param_1 + 0xadc));
    *param_3 = dVar7;
    return 0;
  default:
    goto LAB_001ad0b2;
  case 0x30000f:
    if (*(int *)(param_1 + 0xac4) << 0x19 < 0) {
      dVar7 = (double)__aeabi_l2d(*(undefined4 *)(param_1 + 0xa98),*(undefined4 *)(param_1 + 0xa9c))
      ;
      goto LAB_001ad4f6;
    }
    goto LAB_001ad7dc;
  case 0x300010:
    if (*(int *)(param_1 + 0xac4) << 0x1a < 0) {
      dVar7 = (double)__aeabi_l2d(*(undefined4 *)(param_1 + 0xaa0),*(undefined4 *)(param_1 + 0xaa4))
      ;
      goto LAB_001ad4f6;
    }
LAB_001ad7dc:
    dVar7 = -1.0;
LAB_001ad4f6:
    *param_3 = dVar7;
    return 0;
  case 0x300011:
    puVar5 = (undefined4 *)(param_1 + 0xb00);
    break;
  case 0x300013:
    puVar5 = (undefined4 *)(param_1 + 0xb08);
    break;
  case 0x300021:
    puVar5 = (undefined4 *)(param_1 + 0xaf0);
  }
  dVar7 = (double)__aeabi_l2d(*puVar5,puVar5[1]);
  *param_3 = dVar7 / 1000000.0;
  return 0;
switchD_001ad1c2_caseD_100001:
  pcVar4 = *(char **)(param_1 + 0xa78);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  *(char **)param_3 = pcVar4;
  return 0;
switchD_001ad0e6_caseD_20002e:
  switch(*(undefined4 *)(param_1 + 0xe70)) {
  case 10:
    *(uint *)param_3 = 1;
    return 0;
  case 0xb:
    *(uint *)param_3 = 2;
    return 0;
  case 0x14:
    *(uint *)param_3 = 3;
    return 0;
  case 0x1e:
    *(uint *)param_3 = 0x1e;
    return 0;
  }
switchD_001ad072_caseD_40001b:
  *(uint *)param_3 = 0;
  return 0;
}
