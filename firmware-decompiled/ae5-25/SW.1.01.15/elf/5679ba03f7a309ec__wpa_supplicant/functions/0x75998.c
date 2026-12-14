// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000b12d4、FUN_00075350、FUN_00075370，使用字符串 "WPS: * Key Wrap Authenticator"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00075998
// 地址：0x75998
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075998(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [32];

  FUN_000204c8(2,"WPS:  * Key Wrap Authenticator");
  iVar1 = FUN_000b12d4(param_1 + 0xe4,0x20,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4)
                       ,auStack_30);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_00075350(param_2,0x101e);
    FUN_00075350(param_2,8);
    FUN_00075370(param_2,auStack_30,8);
    uVar2 = 0;
  }
  return uVar2;
}
