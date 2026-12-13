// 功能：功能未能确认；函数体调用了 FUN_0002de04。
// 名称：FUN_0002de26
// 地址：0x2de26
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002de26(int param_1,int param_2,int param_3,int param_4)

{
  if (param_3 == 0 && param_2 == 0) {
    FUN_0002de04(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_4 + 4),
                 *(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc));
    return;
  }
  return;
}
