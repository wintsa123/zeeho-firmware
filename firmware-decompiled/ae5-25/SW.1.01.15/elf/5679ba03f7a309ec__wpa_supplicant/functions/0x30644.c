// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000302a4、FUN_00020f40，使用字符串 "DPP: Build Authentication Response"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00030644
// 地址：0x30644
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00030644(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_000204c8(2,"DPP: Build Authentication Response");
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      iVar1 = iVar1 + 0xb0;
    }
    iVar1 = FUN_000302a4(param_1,param_2,0,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc),
                         *(int *)(param_1 + 0x14) + 0xb0,iVar1,0,param_1 + 0x5e,0,0,param_1 + 0x268)
    ;
    if (iVar1 != 0) {
      FUN_00020f40(*(undefined4 *)(param_1 + 0xf4));
      *(int *)(param_1 + 0xf4) = iVar1;
      return 0;
    }
  }
  return 0xffffffff;
}
