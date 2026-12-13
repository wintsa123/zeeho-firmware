// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f92ba
// 地址：0xf92ba
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined2 FUN_000f92ba(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = param_1;
  uVar2 = param_3;
  iVar3 = param_4;
  thunk_EXT_FUN_100b8546(&DAT_00057fc8,0x10);
  DAT_00057fe6 = 0;
  if (param_4 != 0) {
    DAT_00057fe6 = FUN_000f8f40(param_1,param_2,param_4,0,0x14,&DAT_00057fd8,param_3,uVar1,param_2,
                                uVar2,iVar3);
  }
  return DAT_00057fe6;
}
