// 功能：实现 BTPhoneMgr_BTPhone_regPhoneCallback：处理相关业务逻辑；调用 block，操作全局量 DAT_00048fb0，根据条件分支处理。
// 名称：BTPhoneMgr_BTPhone_regPhoneCallback
// 地址：0x17f04
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017f30) */

void BTPhoneMgr_BTPhone_regPhoneCallback(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    DAT_00048fb0 = *param_1;
  }
  return;
}
