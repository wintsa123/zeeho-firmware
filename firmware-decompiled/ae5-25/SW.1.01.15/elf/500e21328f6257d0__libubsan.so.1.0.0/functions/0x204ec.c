// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_000204ec
// 地址：0x204ec
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000204ec(int param_1)

{
  do {
    software_interrupt(0);
  } while (param_1 == -4);
  return;
}
