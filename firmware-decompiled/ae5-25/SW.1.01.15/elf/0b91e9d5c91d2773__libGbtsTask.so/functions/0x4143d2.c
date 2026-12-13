// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004143d2
// 地址：0x4143d2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004143d2(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;

  if (param_3 == 3) {
    if ((param_1 == 0) || (bVar1 = *(byte *)(param_1 + 0x220), bVar1 == 0)) goto LAB_00414454;
    if (bVar1 < 7) {
      param_5 = 1;
    }
  }
  else if ((param_1 == 0) || (bVar1 = *(byte *)(param_1 + 0x220), bVar1 == 0)) goto LAB_00414454;
  if ((_DAT_78620001 == *(short *)(param_1 + 0x222)) &&
     (((bRam78620003 == bVar1 || (bRam78620003 == 0xff)) &&
      (sRam78620005 == *(short *)(param_1 + 0x224))))) {
    _DAT_39080001 = 0;
    (*_DAT_18500000)(0x3530000,1,0,&DAT_39080001,4,0x2130000,0);
    param_5 = 2;
  }
LAB_00414454:
  thunk_EXT_FUN_b4031006(param_1,param_2,param_3,param_4,param_5);
  return;
}
