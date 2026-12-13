// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040fcb6
// 地址：0x40fcb6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040fcb6(uint param_1,int param_2,code *param_3)

{
  byte *pbVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 extraout_r3;
  uint uVar5;

  if (param_2 == 0) {
    return 0xc;
  }
  uVar5 = param_1;
  pcVar3 = param_3;
  thunk_EXT_FUN_b4031000();
  pbVar1 = _DAT_d8280001;
  while( true ) {
    if (pbVar1 == (byte *)0x0) {
      iVar4 = param_2;
      thunk_EXT_FUN_b4031000();
      if (param_3 == (code *)0x0) {
        pcVar3 = (code *)(*_DAT_17740001)(&DAT_17740001,1,_DAT_17740001,extraout_r3,uVar5,iVar4,
                                          pcVar3);
        if (pcVar3 == (code *)0x0) {
          return 7;
        }
      }
      else {
        pcVar3 = param_3;
      }
      *pcVar3 = SUB41(param_1,0);
      pcVar3[1] = *(code *)(param_2 + 0x1f2);
      iVar2 = (*_DAT_4f900001)(iVar4);
      if ((iVar2 == 0) && (iVar4 = (*_DAT_4f240001)(iVar4), iVar4 == 0)) {
        (*_DAT_1a800001)((uint)_DAT_1a800001 & 0xff,0x8000);
      }
      if ((((((param_1 == 0x73) || (param_1 == 0x7a)) || (param_1 == 0x7d)) ||
           ((param_1 == 0x80 || (param_1 == 0x81)))) ||
          ((param_1 == 0x87 || ((param_1 == 0x88 || (param_1 == 0x89)))))) || (param_1 == 0x8b)) {
        (*_DAT_50f40001)(pcVar3,&DAT_d8280001);
      }
      else {
        (*_DAT_07840001)(pcVar3,&DAT_d8280001);
      }
      if ((_DAT_07840001 != (code *)0x0) && (param_3 == _DAT_07840001)) {
        _DAT_07840001 = (code *)0x0;
      }
      return 0;
    }
    if ((*pbVar1 == param_1) && (pbVar1[1] == *(byte *)(param_2 + 0x1f2))) break;
    pbVar1 = *(byte **)(pbVar1 + -4);
  }
  thunk_EXT_FUN_b4031000();
  return 0x3a;
}
