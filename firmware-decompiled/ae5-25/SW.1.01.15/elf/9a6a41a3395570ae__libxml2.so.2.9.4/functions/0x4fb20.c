// 功能：功能未能确认；函数体调用了 FUN_0004f074。
// 名称：xmlHashScan
// 地址：0x4fb20
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlHashScan(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 uStack_c;

  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    local_10 = param_2;
    uStack_c = param_3;
    FUN_0004f074(param_1,&LAB_0004eff0_1,&local_10);
  }
  return;
}
