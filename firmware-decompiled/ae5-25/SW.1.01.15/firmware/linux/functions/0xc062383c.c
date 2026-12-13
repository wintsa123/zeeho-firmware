// 功能：设置 default_qdisc。
// 名称：set_default_qdisc
// 地址：0xc062383c
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_default_qdisc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_4c [16];
  undefined1 auStack_3c [4];
  undefined1 *puStack_38;
  undefined4 uStack_34;

  mmioset(auStack_3c,0,0x24);
  uStack_34 = 0x10;
  puStack_38 = auStack_4c;
  qdisc_get_default(auStack_4c);
  iVar1 = proc_dostring(auStack_3c,param_2,param_3,param_4,param_5);
  if (param_2 == 0 || iVar1 != 0) {
    return;
  }
  qdisc_set_default(auStack_4c);
  return;
}
