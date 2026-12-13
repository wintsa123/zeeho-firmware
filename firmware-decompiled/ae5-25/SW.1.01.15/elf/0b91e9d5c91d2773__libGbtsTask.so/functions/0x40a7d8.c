// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040a7d8
// 地址：0x40a7d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_0040a7d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = param_1;
  uVar2 = param_3;
  iVar3 = param_4;
  thunk_EXT_FUN_b403100a(0x7fd80005,0x10);
  _DAT_7fc8be0e = 0;
  if (param_4 != 0) {
    _DAT_7fc8be0e =
         FUN_0040a45e(param_1,param_2,param_4,0,0x14,&DAT_10e00005,param_3,uVar1,param_2,uVar2,iVar3
                     );
  }
  return _DAT_7fc8be0e;
}
