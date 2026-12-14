// 功能：更新fib_nh的首选源地址：调用inet_select_addr依据目的地址、设备与scope选出saddr写入下一跳。
// 名称：fib_info_update_nh_saddr
// 地址：0xc067e1a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_info_update_nh_saddr(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = inet_select_addr(*param_2,param_2[7],*(undefined1 *)(param_2[3] + 0x22),param_2[3],param_4
                          );
  param_2[8] = uVar1;
  param_2[9] = *(undefined4 *)(param_1 + 0x2a8);
  return;
}
