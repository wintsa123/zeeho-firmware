// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00013594
// 地址：0x13594
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

void FUN_00013594(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00013338();
  return;
}
