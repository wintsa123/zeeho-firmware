// 功能：功能未能确认；可见对 kobject_uevent_env 的调用。
// 名称：acc_start_work
// 地址：0xc05dec00
// 组件：Linux
// 反编译器：Ghidra 12.2

void acc_start_work(void)

{
  char *pcStack_10;
  undefined4 uStack_c;

  pcStack_10 = "ACCESSORY=START";
  uStack_c = 0;
  kobject_uevent_env(8,2,&pcStack_10);
  return;
}
