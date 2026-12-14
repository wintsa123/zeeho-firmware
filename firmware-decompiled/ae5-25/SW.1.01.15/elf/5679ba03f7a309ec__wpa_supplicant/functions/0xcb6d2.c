// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000250a0、FUN_000255f4、FUN_000c033c、FUN_000259d8，使用字符串 "Daemonize.."，并访问全局量 LAB_000c9be0_1，根据条件分支处理。
// 名称：FUN_000cb6d2
// 地址：0xcb6d2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000cb6d2(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1[1] != 0) {
    iVar1 = param_1[3];
    FUN_000204c8(2,"Daemonize..",param_3,param_1[1],param_4);
    iVar1 = FUN_000250a0(iVar1);
    if ((iVar1 != 0) || (iVar1 = FUN_000255f4(), iVar1 != 0)) {
      return 0xffffffff;
    }
  }
  if (param_1[2] != 0) {
    for (iVar1 = *param_1; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
      if ((*(int *)(iVar1 + 0x1bc) != 0) && (*(int *)(iVar1 + 0xac4) == 0)) {
        FUN_000c033c();
      }
    }
  }
  FUN_000259d8(&LAB_000c9be0_1,param_1);
  FUN_000259fa(&LAB_000cd05c_1,param_1);
  FUN_00025a04();
  return 0;
}
