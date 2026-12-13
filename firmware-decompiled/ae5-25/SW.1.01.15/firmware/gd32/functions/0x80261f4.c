// 功能：功能未能确认；仅在配置字节变化时更新缓存并标记两个存储区的保存状态。调用方含 0x80297b4。
// 名称：FUN_080261f4
// 地址：0x80261f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080261f4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (DAT_2000559c == param_1) {
    uVar1 = 1;
  }
  else {
    DAT_2000559c = (byte)param_1;
    FUN_080240ac(4,3,1,&DAT_20005584,param_4);
    uVar1 = FUN_0802597c();
  }
  return uVar1;
}
