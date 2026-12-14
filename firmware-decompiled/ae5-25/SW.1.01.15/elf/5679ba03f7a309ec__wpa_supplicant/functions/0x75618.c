// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000b12a8、FUN_00075350、FUN_00075370，使用字符串 "WPS: Last message not available for building …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00075618
// 地址：0x75618
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075618(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [36];

  iVar1 = *(int *)(param_1 + 0x134);
  if (iVar1 == 0) {
    FUN_000204c8(2,"WPS: Last message not available for building authenticator");
  }
  else {
    local_40 = *(undefined4 *)(iVar1 + 8);
    local_38 = *(undefined4 *)(iVar1 + 4);
    local_3c = *(undefined4 *)(param_2 + 8);
    local_34 = *(undefined4 *)(param_2 + 4);
    iVar1 = FUN_000b12a8(param_1 + 0xe4,0x20,2,&local_40,&local_38,auStack_30);
    if (-1 < iVar1) {
      FUN_000204c8(2,"WPS:  * Authenticator");
      FUN_00075350(param_2,0x1005);
      FUN_00075350(param_2,8);
      FUN_00075370(param_2,auStack_30,8);
      return 0;
    }
  }
  return 0xffffffff;
}
