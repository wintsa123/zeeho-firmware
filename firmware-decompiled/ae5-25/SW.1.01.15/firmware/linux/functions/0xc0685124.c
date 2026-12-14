// 功能：默认TCP拥塞控制算法的sysctl读写：tcp_get/set_default_congestion_control。
// 名称：proc_tcp_congestion_control
// 地址：0xc0685124
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_tcp_congestion_control
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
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
  tcp_get_default_congestion_control(auStack_4c);
  iVar1 = proc_dostring(auStack_3c,param_2,param_3,param_4,param_5);
  if (param_2 == 0 || iVar1 != 0) {
    return;
  }
  tcp_set_default_congestion_control(auStack_4c);
  return;
}
