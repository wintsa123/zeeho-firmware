// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00106f40
// 地址：0x106f40
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00106f40(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,ushort *param_5,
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
    (*(code *)0xfc)(0,0x105,set_check_type & 8,0x85);
  }
  iVar1 = (*(code *)0x6f697372)(0x8c);
  if (iVar1 != 0) {
    (*(code *)0x5f343735)(iVar1,param_3,0xff);
  }
  uVar2 = (*(code *)0x63746170)(param_1,local_20,0,local_18,iVar1,auStack_40);
  if (iVar1 != 0) {
    (*(code *)0x3b)(iVar1);
  }
  *param_6 = local_38;
  uRam00019ca8 = (uint)local_36;
  *param_5 = local_36;
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
  uRam00019cac = (uint)*param_6;
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
  (*(code *)0x639)(0x8006,1,0,0x19ca8,8,0x124,0);
  uRam00019ca8 = *(undefined4 *)(param_3 + 0x14);
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
  uRam00019cac = (uint)(*(ushort *)(param_3 + 0x18) >> 4);
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
  (*(code *)0x639)(0x8007,1,0,0x19ca8,8,0x125,0);
  return uVar2;
}
