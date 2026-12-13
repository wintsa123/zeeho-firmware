// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010453c
// 地址：0x10453c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0010453c(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;

  if (param_2 == 0) {
    (*(code *)0xfc)(0,0x11b,1,0x85);
    thunk_EXT_FUN_10002b7e();
    return;
  }
  uVar1 = (uint)*(byte *)(param_2 + 4);
  bVar2 = *(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0';
  if (uVar1 == 8) {
switchD_0010456e_caseD_0:
    if (bVar2) goto LAB_001045f2;
  }
  else {
    if (8 < uVar1) {
      if (uVar1 == 0x10) goto switchD_0010456e_caseD_4;
      if (uVar1 < 0x11) {
        if (uVar1 != 10) {
          if (uVar1 == 0xe) goto switchD_0010456e_caseD_4;
          goto switchD_0010456e_caseD_2;
        }
      }
      else {
        if (uVar1 == 0x17) goto switchD_0010456e_caseD_4;
        if (uVar1 != 0x18) goto switchD_0010456e_caseD_2;
      }
      goto switchD_0010456e_caseD_0;
    }
    switch(uVar1) {
    case 0:
    case 1:
    case 3:
      goto switchD_0010456e_caseD_0;
    default:
      break;
    case 4:
    case 5:
switchD_0010456e_caseD_4:
      if (!bVar2) goto LAB_001045f2;
    }
  }
switchD_0010456e_caseD_2:
  if (uVar1 == 0xc) {
    if (((*(char *)(param_2 + 5) == '\a') && (*(short *)(param_2 + 6) == 0x30)) &&
       (*(short *)(param_2 + 8) == 0x3107)) goto LAB_00104604;
  }
  if ((&LAB_00056faa_1)[uVar1] != (*(byte *)(param_2 + 3) & 0x1f)) {
LAB_001045f2:
    (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(param_1,7,uVar1,0);
    (*(code *)0x3b)(param_2);
    return;
  }
LAB_00104604:
  thunk_EXT_FUN_10071e14(param_1,param_2);
  return;
}
