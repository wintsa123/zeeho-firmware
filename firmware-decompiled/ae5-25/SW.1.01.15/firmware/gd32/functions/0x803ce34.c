// 功能：按总线索引查表取得同步对象，申请 I²C 访问所需的信号量。
// 名称：FUN_0803ce34
// 地址：0x803ce34
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803ce34(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 < 3) {
    uVar1 = FUN_0803b8c0((&DAT_08059630)[param_1],10,param_3,&DAT_08059630,param_4);
    return uVar1;
  }
  return 2;
}
