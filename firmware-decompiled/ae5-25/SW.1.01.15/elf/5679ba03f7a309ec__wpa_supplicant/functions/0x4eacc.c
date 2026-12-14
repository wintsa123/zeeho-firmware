// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0005a098、FUN_00054846、FUN_0005a078，使用字符串 "Disassociation notification BSSID %02x:%02x:%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004eacc
// 地址：0x4eacc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004eacc(int *param_1,undefined1 *param_2,undefined4 param_3,int param_4,undefined4 param_5
                 ,int param_6)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_194 [96];
  undefined1 *local_134;

  if (((*(int *)(*param_1 + 0x90) != 0) || (iVar1 = *(int *)(*param_1 + 0x60), iVar1 == 0)) ||
     (param_6 != 0)) {
    return;
  }
  if ((param_2 != (undefined1 *)0x0) && (param_4 != 0)) {
    memset(auStack_194,0,0x17c);
    iVar2 = FUN_0005a098(param_4,param_5,auStack_194);
    if (iVar2 == 0) {
      if (local_134 != (undefined1 *)0x0) {
        FUN_00054846(iVar1,
                     "Disassociation notification BSSID %02x:%02x:%02x:%02x:%02x:%02x reason_code=%u minor_reason_code=%u"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,
                     *local_134);
      }
      FUN_0005a078(auStack_194);
    }
  }
  return;
}
