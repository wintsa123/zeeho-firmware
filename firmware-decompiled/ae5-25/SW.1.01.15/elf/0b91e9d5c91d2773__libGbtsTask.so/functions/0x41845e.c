// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041845e
// 地址：0x41845e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0041845e(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,ushort *param_5,
            ushort *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [8];
  ushort local_38;
  ushort local_36;
  undefined4 uStack_24;
  undefined4 local_20;
  int iStack_1c;
  undefined4 local_18;

  uStack_24 = param_1;
  local_20 = param_2;
  iStack_1c = param_3;
  local_18 = param_4;
  if (4 < *(byte *)(param_3 + 0x1c)) {
    (*_DAT_38e80001)(0,0x105,_DAT_7090000c & 8,0x85);
  }
  iVar1 = (*_DAT_47400001)(0x8c);
  if (iVar1 != 0) {
    (*_DAT_47300001)(iVar1,param_3,0xff);
  }
  uVar2 = (*_DAT_17780001)(param_1,local_20,0,local_18,iVar1,auStack_40);
  if (iVar1 != 0) {
    (*_DAT_9ca80001)(iVar1);
  }
  *param_6 = local_38;
  _DAT_9ca80001 = (code *)(uint)local_36;
  *param_5 = local_36;
  _DAT_9ca80005 = (uint)*param_6;
  (*_DAT_18500000)(0x80060001,1,0,&DAT_9ca80001,8,0x124,0);
  _DAT_9ca80001 = *(code **)(param_3 + 0x14);
  _DAT_9ca80005 = (uint)(*(ushort *)(param_3 + 0x18) >> 4);
  (*_DAT_18500000)(&DAT_80070001,1,0,&DAT_9ca80001,8,0x125,0);
  return uVar2;
}
