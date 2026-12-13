// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001067a0
// 地址：0x1067a0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001067a0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  char local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined4 local_34;
  int local_30;
  int iStack_20;
  int local_1c;
  int iStack_18;

  local_34 = 0;
  local_30 = 0;
  local_3a = *(undefined1 *)(param_1 + 0x1f2);
  local_3b = (undefined1)param_2;
  local_3c = *(char *)(param_1 + 0x81);
  iStack_20 = param_1;
  local_1c = param_2;
  iStack_18 = param_3;
  if (param_2 == 7) {
    if (param_3 == 0) {
      return 0xc;
    }
    bVar1 = *(byte *)(param_3 + 2);
    if (((local_3c == '\b') || (local_3c == '\a')) &&
       (iVar2 = (*(code *)0x61725472)(param_1), iVar2 != 0)) {
      local_34 = 0x2a;
      if (((*(short *)(param_1 + 0x222) == 0xf) && (*(char *)(param_1 + 0x220) == '\a')) &&
         (*(short *)(param_1 + 0x224) == 0x2209)) {
        local_34 = 0x24;
      }
      (*(code *)0x5067734d)(param_1,bVar1 & 1,0xb,local_34);
      (*(code *)0x3b)(param_3);
      param_3 = 0;
      local_30 = 1;
    }
    if (((*(char *)(param_1 + 0x81) == '\x0f') ||
        ((*(char *)(param_1 + 0x81) == '\n' && (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) != '\0')
         ))) && ((iVar2 = (*(code *)0x61725472)(param_1), iVar2 == 0 &&
                 ((*(char *)(param_1 + 0x2fa) != '\x03' ||
                  ((*(code *)0x74696e)(param_1), *(char *)(param_1 + 0x2fa) != '\x03')))))) {
      (*(code *)0x7f16)(param_1,param_3);
      (*(code *)0x3b)(param_3);
    }
    else if (local_30 == 0) goto LAB_00106920;
LAB_001068fc:
    local_39 = *(undefined1 *)(param_1 + 0x81);
    (*(code *)0x639)(0x202,1,0,&local_3c,5,0x29f,0);
    return local_34;
  }
  if (param_2 == 0x10) {
    if (*(int *)(param_1 + 0x84) << 0x11 < 0) {
      (*(code *)0x5067734d)(param_1,0,0x33,0x10);
      goto LAB_001068fc;
    }
  }
  else if (param_2 == 0x27) {
    if (param_3 == 0) {
      (*(code *)0xfc)(0,0x27b,1,0x85);
      thunk_EXT_FUN_10002b7e();
      return 0xc;
    }
    if ((((*(char *)(param_3 + 3) != '\0') || (*(char *)(param_1 + 0x1e4) == '\0')) ||
        (iVar2 = (*(code *)0x61725472)(param_1), iVar2 == 0)) && (*(char *)(param_1 + 0x81) == ';'))
    {
      if (*(char *)(param_1 + 0x80) == '\'') {
        (*(code *)0x3b)(*(undefined4 *)(param_1 + 0x5c));
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined1 *)(param_1 + 0x80) = 0;
      }
      goto LAB_001068fc;
    }
  }
LAB_00106920:
  uVar3 = thunk_EXT_FUN_10091832(param_1,local_1c,param_3);
  return uVar3;
}
