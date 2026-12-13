// 功能：功能未能确认；可见对 _kstrtoul、cfcp_key_value_report 的调用。
// 名称：cfcp_keypad_store
// 地址：0xc05e90ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int cfcp_keypad_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_c [4];

  iVar1 = _kstrtoul(param_3,10,auStack_c);
  if (iVar1 == 0) {
    cfcp_key_value_report(auStack_c[0],0xff);
    iVar1 = param_4;
  }
  return iVar1;
}
