// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 free、FUN_00094850、FUN_0008cf34、FUN_0008d3f0、snprintf，使用字符串 "Invalid string input in item %d"，并访问全局量 LAB_0008fc64，按多分支选择处理路径。
// 名称：FUN_0008fb20
// 地址：0x8fb20
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008fb20(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char acStack_74 [104];

  uVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))();
  if (uVar1 == 0xffffffff) {
LAB_0008fc64:
    if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
      free(*(void **)(param_1 + 0xe4));
      *(undefined4 *)(param_1 + 0xe4) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
    }
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xef;
    if (*(void **)(param_1 + 0xec) != (void *)0x0) {
      free(*(void **)(param_1 + 0xec));
      *(undefined4 *)(param_1 + 0xec) = 0;
    }
    FUN_00094850(param_1);
    return;
  }
  switch(uVar1) {
  case 9:
  case 10:
  case 0xd:
  case 0x20:
  case 0x2c:
  case 0x2f:
  case 0x3b:
switchD_0008fb42_caseD_9:
    *(uint *)(*(int *)(param_1 + 0x9c) + 0x1d4) = uVar1;
    FUN_0008cf34(param_1);
    return;
  default:
    iVar5 = *(int *)(param_1 + 0x9c);
    if ((*(byte *)(param_1 + 0xc9) & 2) != 0) {
      *(uint *)(iVar5 + 0x1d4) = uVar1;
      return;
    }
LAB_0008fcb6:
    uVar1 = 0x20;
    (**(code **)(iVar5 + 0x1bc))(param_1);
    break;
  case 0x22:
  case 0x27:
switchD_0008fb42_caseD_22:
    uVar1 = uVar1 & 0xff;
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
    (**(code **)(*(int *)(param_1 + 0x9c) + 0x1bc))(param_1);
    do {
      uVar3 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
      switch(uVar3) {
      default:
        uVar1 = 0x20;
        (**(code **)(*(int *)(param_1 + 0x9c) + 0x1bc))(param_1,uVar3);
        goto LAB_0008fb7c;
      case 0x2a:
        (**(code **)(*(int *)(param_1 + 0x9c) + 0x1bc))(param_1,0);
        iVar5 = FUN_0008d3f0(param_1,0xffffffff,0);
        if (iVar5 != 0) {
          return;
        }
        uVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
        if (uVar1 == 0xffffffff) goto LAB_0008fc64;
        switch(uVar1) {
        case 9:
        case 10:
        case 0xd:
        case 0x20:
        case 0x2c:
        case 0x2f:
        case 0x3b:
          goto switchD_0008fb42_caseD_9;
        default:
          iVar5 = *(int *)(param_1 + 0x9c);
          break;
        case 0x22:
        case 0x27:
          goto switchD_0008fb42_caseD_22;
        }
        goto LAB_0008fcb6;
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
        (**(code **)(*(int *)(param_1 + 0x9c) + 0x1bc))(param_1,uVar3);
        break;
      case 0xffffffff:
      case 9:
      case 10:
      case 0xd:
      case 0x20:
      case 0x2c:
      case 0x2f:
      case 0x3b:
        goto switchD_0008fce0_caseD_ffffffff;
      }
    } while( true );
  }
LAB_0008fb7c:
  uVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
  if (uVar2 != 0xffffffff) {
    switch(uVar2) {
    case 9:
    case 10:
    case 0xd:
    case 0x20:
    case 0x2c:
    case 0x2f:
    case 0x3b:
      if (uVar1 == 0x20) {
        iVar5 = *(int *)(param_1 + 0x9c);
        *(uint *)(iVar5 + 0x1d4) = uVar2;
        goto LAB_0008fd4c;
      }
      if (uVar2 == 10 || uVar2 == 0xd) goto LAB_0008fb7c;
      break;
    case 0x22:
    case 0x27:
      if (uVar2 != uVar1) break;
      uVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
      if (uVar2 != 0xffffffff) {
        iVar5 = *(int *)(param_1 + 0x9c);
        if (uVar1 == uVar2) goto code_r0x0008fc08;
        *(uint *)(iVar5 + 0x1d4) = uVar2;
        goto LAB_0008fd4c;
      }
      goto LAB_0008fc26;
    }
    (**(code **)(*(int *)(param_1 + 0x9c) + 0x1bc))(param_1);
    goto LAB_0008fb7c;
  }
LAB_0008fc26:
  uVar1 = 0xffffffff;
LAB_0008fc2a:
  *(uint *)(*(int *)(param_1 + 0x9c) + 0x1d4) = uVar1;
  FUN_0008cf34(param_1);
  *(undefined4 *)(param_1 + 0xe0) = 6;
LAB_0008fc3e:
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xef;
  if (*(void **)(param_1 + 0xec) == (void *)0x0) {
    return;
  }
  free(*(void **)(param_1 + 0xec));
  *(undefined4 *)(param_1 + 0xec) = 0;
  return;
switchD_0008fce0_caseD_ffffffff:
  iVar5 = *(int *)(param_1 + 0x9c);
  *(undefined4 *)(iVar5 + 0x1d4) = uVar3;
LAB_0008fd4c:
  uVar1 = (**(code **)(iVar5 + 0x1b8))(param_1);
  uVar2 = uVar1 - 0x20;
  if (uVar2 < 0x10) {
    uVar4 = 0x9001 >> (uVar2 & 0xff);
  }
  else {
    uVar4 = 1;
  }
  if (uVar2 < 0x10) {
    uVar4 = ~uVar4 & 1;
  }
  if (((uVar4 == 1 && uVar1 != 10) && ((uVar1 & 0xfffffffb) != 9)) && (uVar1 != 0x3b)) {
    if ((uVar1 == 0x21 & *(byte *)(param_1 + 0xc9) >> 1) == 0) {
      if (uVar1 != 0xffffffff) {
        if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
          free(*(void **)(param_1 + 0xe4));
          *(undefined4 *)(param_1 + 0xe4) = 0;
          *(undefined4 *)(param_1 + 0xdc) = 0;
        }
        snprintf(acStack_74,100,"Invalid string input in item %d",*(int *)(param_1 + 0xa0));
        _gfortran_generate_error(param_1,0x1392,acStack_74);
        goto LAB_0008fc3e;
      }
    }
    else {
      uVar1 = 0x21;
    }
  }
  goto LAB_0008fc2a;
code_r0x0008fc08:
  (**(code **)(iVar5 + 0x1bc))(param_1,uVar1);
  goto LAB_0008fb7c;
}
