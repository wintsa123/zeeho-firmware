// 功能：功能未能确认；函数体调用了 FUN_00014714。
// 名称：getVersion
// 地址：0x13f14
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

/* speasyconnect::SPEasyConnectManager::getVersion() */

void speasyconnect::SPEasyConnectManager::getVersion(void)

{
  undefined4 *in_r0;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  *in_r0 = 2;
  in_r0[1] = 3;
  in_r0[2] = 0x10;
  local_14 = in_r1;
  local_10 = in_r2;
  local_c = in_r3;
  FUN_00014714(&local_14);
  in_r0[3] = local_14;
  in_r0[4] = local_10;
  in_r0[5] = local_c;
  return;
}
