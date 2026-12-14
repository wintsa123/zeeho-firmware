// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021a50、FUN_000204c8、FUN_00020f40、FUN_00021aaa、FUN_00022338，使用字符串 "RRM: Memory allocation failed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000223ac
// 地址：0x223ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000223ac(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint local_c;

  local_c = *(byte *)(param_1 + 0xe32) & 1;
  uVar1 = param_4;
  if ((*(byte *)(param_1 + 0xe32) & 1) == 0) {
    iVar2 = FUN_00021a50(&local_c,*(undefined1 *)(param_1 + 0xe38),4,5,local_c,local_c,param_3);
    if (iVar2 != 0) {
      FUN_000204c8(5,"RRM: Memory allocation failed");
      FUN_00020f40(local_c);
      return;
    }
    FUN_00021aaa(param_1,local_c);
    FUN_00020f40(local_c);
    uVar1 = local_c;
  }
  local_c = uVar1;
  FUN_00022338(param_1);
  return;
}
