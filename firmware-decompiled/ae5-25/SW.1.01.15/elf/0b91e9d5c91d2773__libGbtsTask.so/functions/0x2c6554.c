// 功能：实现 ap_send_ancs_init：初始化、分配或创建对象并建立所需关联；调用 block，操作全局量 DAT_004865dc，根据条件分支处理。
// 名称：ap_send_ancs_init
// 地址：0x2c6554
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c6588) */

void ap_send_ancs_init(void)

{
  if (DAT_004865dc == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002c657a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_004865dc)();
  return;
}
