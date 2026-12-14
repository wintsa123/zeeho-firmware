// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0001fcca，使用字符串 "TDLS: No supported rates received"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003dcfc
// 地址：0x3dcfc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003dcfc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x90) == 0) {
    FUN_000204c8(2,"TDLS: No supported rates received",0,param_4,param_1,param_2);
    uVar1 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0x98) == 0) {
      iVar2 = 0;
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x98) + 2;
      iVar2 = *(int *)(param_1 + 0x9c) + -2;
    }
    uVar1 = FUN_0001fcca(param_2 + 0x15a,0x20,*(int *)(param_1 + 0x90) + 2,
                         *(int *)(param_1 + 0x94) + -2,iVar3,iVar2);
    *(undefined4 *)(param_2 + 0x17c) = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}
