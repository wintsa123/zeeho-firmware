// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 free、FUN_00094850、FUN_0008cf34、snprintf、_gfortran_generate_error，使用字符串 "Zero repeat count in item %d of list input"，并访问全局量 LAB_0008dc0e，按多分支选择处理路径。
// 名称：FUN_0008db38
// 地址：0x8db38
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0008db38(int param_1)

{
  int iVar1;
  int iVar2;
  char *__format;
  undefined4 uVar3;
  char acStack_7c [100];

  iVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))();
  if (iVar1 == -1) {
    if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
      free(*(void **)(param_1 + 0xe4));
      *(undefined4 *)(param_1 + 0xe4) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
    }
LAB_0008dc0e:
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xef;
    if (*(void **)(param_1 + 0xec) != (void *)0x0) {
      free(*(void **)(param_1 + 0xec));
      *(undefined4 *)(param_1 + 0xec) = 0;
    }
    FUN_00094850(param_1);
  }
  else {
    switch(iVar1) {
    case 9:
    case 10:
    case 0xd:
    case 0x20:
    case 0x2c:
    case 0x2f:
    case 0x3b:
      *(int *)(*(int *)(param_1 + 0x9c) + 0x1d4) = iVar1;
      FUN_0008cf34(param_1);
      break;
    default:
      *(int *)(*(int *)(param_1 + 0x9c) + 0x1d4) = iVar1;
      return 0;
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
      iVar1 = iVar1 + -0x30;
      while( true ) {
        iVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
        if (iVar2 == 0x2a) {
          if (iVar1 != 0) {
            *(int *)(param_1 + 0xd4) = iVar1;
            return 0;
          }
          uVar3 = *(undefined4 *)(param_1 + 0xa0);
          __format = "Zero repeat count in item %d of list input";
          goto LAB_0008dc6e;
        }
        iVar1 = iVar1 * 10 + iVar2 + -0x30;
        if (9 < iVar2 - 0x30U) break;
        if (200000000 < iVar1) goto LAB_0008dc96;
      }
      if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
        free(*(void **)(param_1 + 0xe4));
        *(undefined4 *)(param_1 + 0xe4) = 0;
        *(undefined4 *)(param_1 + 0xdc) = 0;
      }
      if (iVar2 == -1) goto LAB_0008dc0e;
      do {
        iVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
      } while (iVar1 != -1 && iVar1 != 10);
      uVar3 = *(undefined4 *)(param_1 + 0xa0);
      __format = "Bad repeat count in item %d of list input";
      goto LAB_0008dc6e;
    }
  }
  return 1;
LAB_0008dc96:
  uVar3 = *(undefined4 *)(param_1 + 0xa0);
  __format = "Repeat count overflow in item %d of list input";
LAB_0008dc6e:
  snprintf(acStack_7c,100,__format,uVar3);
  _gfortran_generate_error(param_1,0x1392,acStack_7c);
  return 1;
}
