// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0008cf34、FUN_0008d3f0、free、FUN_00094850、__ctype_b_loc，使用字符串 "Bad integer for item %d in list input"，并访问全局量 LAB_0008d7de，按多分支选择处理路径。
// 名称：FUN_0008d5ac
// 地址：0x8d5ac
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008d5ac(int param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  void *__ptr;
  ushort **ppuVar4;
  undefined4 uVar5;
  char acStack_7c [104];

  uVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))();
  switch(uVar2) {
  case 9:
  case 10:
  case 0xd:
  case 0x20:
  case 0x2c:
  case 0x2f:
  case 0x3b:
    goto switchD_0008d5c8_caseD_9;
  default:
    goto switchD_0008d5c8_caseD_b;
  case 0x21:
switchD_0008d5c8_caseD_21:
    if ((int)((uint)*(byte *)(param_1 + 0xc9) << 0x1e) < 0) {
switchD_0008d5c8_caseD_9:
      *(uint *)(*(int *)(param_1 + 0x9c) + 0x1d4) = uVar2;
      FUN_0008cf34(param_1);
      return;
    }
    goto LAB_0008d7de;
  case 0x2b:
    uVar5 = 0;
    break;
  case 0x2d:
    uVar5 = 1;
    break;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
switchD_0008d5c8_caseD_30:
    (**(code **)(*(int *)(param_1 + 0x9c) + 0x1bc))(param_1,uVar2);
    uVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
    switch(uVar2) {
    default:
      goto switchD_0008d5c8_caseD_b;
    case 0x21:
      if (-1 < (int)((uint)*(byte *)(param_1 + 0xc9) << 0x1e)) goto LAB_0008d7de;
    case 0xffffffff:
    case 9:
    case 10:
    case 0xd:
    case 0x20:
    case 0x2c:
    case 0x2f:
    case 0x3b:
      uVar5 = 0;
      break;
    case 0x2a:
      (**(code **)(*(int *)(param_1 + 0x9c) + 0x1bc))(param_1,0);
      iVar3 = FUN_0008d3f0(param_1,0xffffffff,0);
      if (iVar3 != 0) {
        return;
      }
      uVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
      if (uVar2 != 0xffffffff) {
        uVar5 = 0;
        switch(uVar2) {
        case 9:
        case 10:
        case 0xd:
        case 0x20:
        case 0x2c:
        case 0x2f:
        case 0x3b:
          goto switchD_0008d5c8_caseD_9;
        case 0x21:
          goto switchD_0008d5c8_caseD_21;
        case 0x2d:
          uVar5 = 1;
        case 0x2b:
          uVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
        }
        goto switchD_0008da3c_caseD_b;
      }
      goto LAB_0008d632;
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      goto switchD_0008d5c8_caseD_30;
    }
    goto switchD_0008d8ec_caseD_ffffffff;
  }
  uVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
  if (uVar2 == 0xffffffff) {
LAB_0008d632:
    uVar2 = 0xffffffff;
switchD_0008d5c8_caseD_b:
    bVar1 = *(byte *)(param_1 + 0xc9);
    if ((bVar1 & 2) != 0) {
      *(byte *)(param_1 + 0xc9) = bVar1 | 4;
      *(uint *)(*(int *)(param_1 + 0x9c) + 0x1d4) = uVar2 & 0xff;
      return;
    }
    if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
      free(*(void **)(param_1 + 0xe4));
      *(uint *)(param_1 + 0xe4) = bVar1 & 2;
      *(uint *)(param_1 + 0xdc) = bVar1 & 2;
    }
    if (uVar2 == 0xffffffff) {
      *(undefined4 *)(param_1 + 0xfc) = 0;
      *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xef;
      if (*(void **)(param_1 + 0xec) != (void *)0x0) {
        free(*(void **)(param_1 + 0xec));
        *(undefined4 *)(param_1 + 0xec) = 0;
      }
      FUN_00094850(param_1);
      return;
    }
    if (uVar2 == 10) goto LAB_0008d660;
  }
  else {
switchD_0008da3c_caseD_b:
    ppuVar4 = __ctype_b_loc();
    if (-1 < (int)((uint)(*ppuVar4)[uVar2] << 0x14)) goto switchD_0008d5c8_caseD_b;
switchD_0008d8ec_caseD_30:
    (**(code **)(*(int *)(param_1 + 0x9c) + 0x1bc))(param_1,uVar2);
    uVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
    switch(uVar2) {
    default:
      goto switchD_0008d5c8_caseD_b;
    case 0x21:
      if ((int)((uint)*(byte *)(param_1 + 0xc9) << 0x1e) < 0) goto switchD_0008d8ec_caseD_ffffffff;
LAB_0008d7de:
      if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
        free(*(void **)(param_1 + 0xe4));
        *(undefined4 *)(param_1 + 0xe4) = 0;
        *(undefined4 *)(param_1 + 0xdc) = 0;
      }
      break;
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      goto switchD_0008d8ec_caseD_30;
    case 0xffffffff:
    case 9:
    case 10:
    case 0xd:
    case 0x20:
    case 0x2c:
    case 0x2f:
    case 0x3b:
switchD_0008d8ec_caseD_ffffffff:
      *(uint *)(*(int *)(param_1 + 0x9c) + 0x1d4) = uVar2;
      FUN_0008cf34(param_1);
      (**(code **)(*(int *)(param_1 + 0x9c) + 0x1bc))(param_1,0);
      iVar3 = FUN_0008d3f0(param_1,param_2,uVar5);
      __ptr = *(void **)(param_1 + 0xe4);
      if (iVar3 == 0) {
        if (__ptr != (void *)0x0) {
          free(__ptr);
          *(undefined4 *)(param_1 + 0xe4) = 0;
          *(undefined4 *)(param_1 + 0xdc) = 0;
        }
        *(undefined4 *)(param_1 + 0xe0) = 1;
        return;
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      free(__ptr);
      *(undefined4 *)(param_1 + 0xe4) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
      return;
    }
  }
  do {
    iVar3 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
  } while (iVar3 != -1 && iVar3 != 10);
LAB_0008d660:
  snprintf(acStack_7c,100,"Bad integer for item %d in list input",*(int *)(param_1 + 0xa0));
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xef;
  if (*(void **)(param_1 + 0xec) != (void *)0x0) {
    free(*(void **)(param_1 + 0xec));
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  _gfortran_generate_error(param_1,0x1392,acStack_7c);
  return;
}
