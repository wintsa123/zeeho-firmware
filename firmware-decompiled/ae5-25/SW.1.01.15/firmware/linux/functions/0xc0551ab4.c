// 功能：显示 cons_active。
// 名称：show_cons_active
// 地址：0xc0551ab4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int show_cons_active(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  char *param2;
  int *piVar4;
  int aiStack_64 [17];

  console_lock();
  if (_DAT_c0839cb4 != (char *)0x0) {
    param2 = _DAT_c0839cb4;
    iVar3 = 0;
    do {
      pcVar2 = *(code **)(param2 + 0x18);
      iVar1 = iVar3;
      if (((pcVar2 != (code *)0x0) && (*(int *)(param2 + 0x10) != 0)) &&
         ((int)((uint)*(ushort *)(param2 + 0x28) << 0x1d) < 0)) {
        aiStack_64[iVar3 + 1] = (int)param2;
        if (0xf < iVar3 + 1) goto LAB_c0551b0a;
        iVar1 = iVar3 + 1;
      }
      param2 = *(char **)(param2 + 0x34);
      iVar3 = iVar1;
    } while (param2 != (char *)0x0);
    iVar3 = iVar1 + -1;
    if (iVar1 != 0) {
      param2 = (char *)aiStack_64[iVar1];
      pcVar2 = *(code **)(param2 + 0x18);
LAB_c0551b0a:
      piVar4 = aiStack_64 + 1 + iVar3;
      iVar3 = 0;
      while( true ) {
        aiStack_64[0] = (int)*(short *)(param2 + 0x2a);
        iVar1 = (*pcVar2)(param2,aiStack_64);
        if ((iVar1 == 0) || ((*(short *)(param2 + 0x2a) < 1 && (*(int *)(iVar1 + 0x1c) == 4)))) {
          iVar1 = sprintf((char *)(param_3 + iVar3),"%s%d",param2,(int)*(short *)(param2 + 0x2a));
        }
        else {
          iVar1 = tty_line_name(iVar1,aiStack_64[0],param_3 + iVar3);
        }
        iVar1 = iVar1 + iVar3;
        iVar3 = iVar1 + 1;
        if (piVar4 == aiStack_64 + 1) break;
        sprintf((char *)(param_3 + iVar1),"%c",' ');
        piVar4 = piVar4 + -1;
        param2 = (char *)*piVar4;
        pcVar2 = *(code **)(param2 + 0x18);
      }
      sprintf((char *)(param_3 + iVar1),"%c",'\n');
      console_unlock();
      return iVar1 + 1;
    }
  }
  console_unlock();
  return 0;
}
