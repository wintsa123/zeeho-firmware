// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ce238、FUN_0005911e、FUN_0005912a、FUN_000c47a8、FUN_000204c8，使用字符串 "P2P: Allow connection on 6 GHz channels"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004b564
// 地址：0x4b564
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b564(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if ((((param_3 == 0) || (*(int *)(param_1[0x33] + 0x10c) != 0)) ||
      (iVar1 = FUN_000ce238(param_1[0x352],(short)param_1[0x353],2,1,param_4), iVar1 == 0)) ||
     ((iVar1 = FUN_0005911e(*(undefined4 *)(*param_1 + 0x60)), iVar1 == 0 ||
      ((param_2 != 0 && (iVar1 = FUN_0005912a(*(undefined4 *)(*param_1 + 0x60),param_2), iVar1 == 0)
       ))))) {
    iVar1 = FUN_000c47a8(param_4);
    if (iVar1 != 0) {
      return 0xfffffffe;
    }
    iVar1 = *param_1;
    uVar2 = 0;
  }
  else {
    FUN_000204c8(2,"P2P: Allow connection on 6 GHz channels");
    iVar1 = *param_1;
    uVar2 = 1;
  }
  FUN_000590e6(*(undefined4 *)(iVar1 + 0x60),uVar2);
  return 0;
}
