// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e135e
// 地址：0x3e135e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e135e(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  pcVar1 = _DAT_00b00001;
  DAT_4f340002 = *param_1;
  DAT_4f340006 = *param_2;
  DAT_4f340003 = param_1[1];
  DAT_4f340007 = param_2[1];
  DAT_4f340004 = param_1[2];
  DAT_4f340008 = param_2[2];
  iVar2 = (uint)param_1[2] + (uint)param_2[2] +
          (uint)param_1[1] + (uint)param_2[1] + (uint)*param_1 + (uint)*param_2;
  DAT_4f340005 = param_1[3];
  DAT_4f340009 = param_2[3];
  if ((uint)param_1[3] + (uint)param_2[3] + iVar2 == 0) {
    thunk_EXT_FUN_b4031008();
    (*pcVar1)(0x19,0);
    return;
  }
  DAT_6b300006 = *(char *)(_DAT_6b300001 + 2);
  if (DAT_6b300006 == '\0') {
    DAT_6b300006 = '\x16';
  }
  DAT_6b300007 = 0;
  (*_DAT_00b00001)(0x19,0,&DAT_00b00001,iVar2,param_4);
  (*_DAT_b4300001)(0x19,0,0,0,0);
  return;
}
