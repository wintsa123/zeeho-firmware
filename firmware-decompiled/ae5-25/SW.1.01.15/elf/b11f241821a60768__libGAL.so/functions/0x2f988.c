// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name 的调用。
// 名称：FUN_0002f988
// 地址：0x2f988
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002f988(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int param_6,int *param_7,int *param_8)

{
  int iVar1;

  DAT_00055550 = DAT_00055550 + 1;
  if (((*(int *)(param_1 + 0x1c8) != 0) || (*(int *)(param_1 + 0x7ec) == 0)) ||
     (*(int *)(param_1 + 0x7f4) != 0)) {
    iVar1 = -0xd;
    goto LAB_0002fa08;
  }
  if (*param_8 == param_6) {
    if (*param_7 != 0) goto LAB_0002f9ca;
    iVar1 = *(int *)(param_1 + 0xa8);
joined_r0x0002fa48:
    if (iVar1 == 0) goto LAB_0002fa4a;
LAB_0002f9f8:
    param_2 = param_2 + 0xd00;
  }
  else {
    *param_7 = 1;
LAB_0002f9ca:
    if (*(int *)(param_1 + 0xa8) != 0) {
      if (param_5 == 0) {
        iVar1 = FUN_00032d54(param_6,param_3,param_4);
        goto joined_r0x0002fa36;
      }
      goto LAB_0002f9f8;
    }
    if (param_5 == 1) {
      iVar1 = FUN_00033118(param_6,param_3,param_4);
joined_r0x0002fa36:
      if (iVar1 < 0) goto LAB_0002fa08;
      *param_7 = 0;
      *param_8 = param_6;
      iVar1 = *(int *)(param_1 + 0xa8);
      goto joined_r0x0002fa48;
    }
LAB_0002fa4a:
    param_2 = param_2 + 0x700;
  }
  iVar1 = FUN_0002976c(param_1,param_2 << 2,param_3,param_4);
LAB_0002fa08:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055550 = DAT_00055550 + 1;
  return iVar1;
}
