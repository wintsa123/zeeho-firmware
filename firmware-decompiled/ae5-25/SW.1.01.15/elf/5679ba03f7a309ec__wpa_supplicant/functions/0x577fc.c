// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0005a098、FUN_00054846、FUN_0005a078，使用字符串 "Deauthentication notification BSSID %02x:%02x…"，根据条件分支处理。
// 名称：FUN_000577fc
// 地址：0x577fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000577fc(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_194 [96];
  undefined1 *local_134;

  if ((param_2 != (undefined1 *)0x0) && (param_4 != 0)) {
    memset(auStack_194,0,0x17c);
    iVar1 = FUN_0005a098(param_4,param_5,auStack_194);
    if (iVar1 == 0) {
      if (local_134 != (undefined1 *)0x0) {
        FUN_00054846(param_1,
                     "Deauthentication notification BSSID %02x:%02x:%02x:%02x:%02x:%02x reason_code=%u minor_reason_code=%u"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,
                     *local_134);
      }
      FUN_0005a078(auStack_194);
    }
  }
  return;
}
