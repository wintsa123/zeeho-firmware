// 功能：功能未能确认；通过 param_1 + 0x18 处的函数指针间接调用。
// 名称：notify
// 地址：0x2cabc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* RemoteCall::notify(unsigned int, unsigned int) */

void RemoteCall::notify(uint param_1,uint param_2)

{
  if (*(code **)(param_1 + 0x18) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002cac2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c));
  return;
}
