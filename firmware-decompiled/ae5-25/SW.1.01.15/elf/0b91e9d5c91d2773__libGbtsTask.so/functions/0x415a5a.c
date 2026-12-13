// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00415a5a
// 地址：0x415a5a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00415a5a(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;

  if (param_2 == 0) {
    (*_DAT_05200001)(0,0x11b,1,0x85);
    thunk_EXT_FUN_b4031000();
    return;
  }
  uVar1 = (uint)*(byte *)(param_2 + 4);
  bVar2 = *(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0';
  if (uVar1 == 8) {
switchD_00415a8c_caseD_0:
    if (bVar2) goto LAB_00415b10;
  }
  else {
    if (8 < uVar1) {
      if (uVar1 == 0x10) goto switchD_00415a8c_caseD_4;
      if (uVar1 < 0x11) {
        if (uVar1 != 10) {
          if (uVar1 == 0xe) goto switchD_00415a8c_caseD_4;
          goto switchD_00415a8c_caseD_2;
        }
      }
      else {
        if (uVar1 == 0x17) goto switchD_00415a8c_caseD_4;
        if (uVar1 != 0x18) goto switchD_00415a8c_caseD_2;
      }
      goto switchD_00415a8c_caseD_0;
    }
    switch(uVar1) {
    case 0:
    case 1:
    case 3:
      goto switchD_00415a8c_caseD_0;
    default:
      break;
    case 4:
    case 5:
switchD_00415a8c_caseD_4:
      if (!bVar2) goto LAB_00415b10;
    }
  }
switchD_00415a8c_caseD_2:
  if (uVar1 == 0xc) {
    if (((*(char *)(param_2 + 5) == '\a') && (*(short *)(param_2 + 6) == 0x30)) &&
       (*(ushort *)(param_2 + 8) == 0x31070001)) goto LAB_00415b22;
  }
  if (*(byte *)(uVar1 + 0x4ea00005) != (*(byte *)(param_2 + 3) & 0x1f)) {
LAB_00415b10:
    (*_DAT_17780001)(param_1,7,uVar1,0);
    (*_DAT_17780001)(param_2);
    return;
  }
LAB_00415b22:
  thunk_EXT_FUN_b4031006(param_1,param_2);
  return;
}
