// 功能：功能未能确认；可见将 0xfe 写入 param_3 偏移 4 处的操作。
// 名称：FUN_00033dba
// 地址：0x33dba
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00033dba(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;

  uVar1 = *(undefined2 *)(param_3 + 4);
  *(undefined2 *)(param_3 + 4) = 0xfe;
  FUN_00033c5c(param_1,param_2,param_1 + 8,param_3,0,param_4,param_3);
  *(undefined2 *)(param_3 + 4) = uVar1;
  return;
}
