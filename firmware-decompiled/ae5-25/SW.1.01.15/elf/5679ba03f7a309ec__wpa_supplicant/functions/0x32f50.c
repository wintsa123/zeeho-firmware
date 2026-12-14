// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b25fc、FUN_000b1f54、FUN_000204c8，使用字符串 "DPP: Could not get EC group"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00032f50
// 地址：0x32f50
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00032f50(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000b25fc();
  if (-1 < (int)(param_3 << 0x1f)) {
    if (-1 < iVar1) {
      uVar2 = FUN_000b1f54(iVar1,param_2,param_2 + (param_3 >> 1),param_3 >> 1);
      return uVar2;
    }
    FUN_000204c8(5,"DPP: Could not get EC group");
  }
  return 0;
}
