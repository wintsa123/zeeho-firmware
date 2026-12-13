// 功能：功能未能确认；函数体调用了 FUN_00091508。
// 名称：FUN_00091c38
// 地址：0x91c38
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00091c38(undefined4 param_1,int param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x10) == 0) {
    FUN_00091508();
    return;
  }
  FUN_00091508();
  return;
}
