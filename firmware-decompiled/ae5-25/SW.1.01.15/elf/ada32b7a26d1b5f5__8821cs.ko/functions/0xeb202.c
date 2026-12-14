// 功能：实现 halrf_iqk_debug：输出日志或调试信息；调用 halrf_iqk_xym_enable、halrf_iqk_xym_show、halrf_do_imr_test，根据条件分支处理。
// 名称：halrf_iqk_debug
// 地址：0xeb202
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_iqk_debug(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;

  uVar1 = *param_2;
  bVar3 = 2 < uVar1;
  bVar2 = uVar1 == 3;
  if (3 < uVar1) {
    bVar3 = uVar1 != 0x10;
    bVar2 = uVar1 == 0x11;
  }
  if (bVar3 && !bVar2) {
    if (uVar1 == 0x20) {
      halrf_iqk_xym_enable(param_1,(char)param_2[1],0x10,0x20,param_4);
    }
    else if (uVar1 == 0x21) {
      halrf_iqk_xym_show(param_1,(char)param_2[1]);
    }
    else if (uVar1 == 0x30) {
      halrf_do_imr_test(param_1,(char)param_2[1]);
    }
  }
  return;
}
