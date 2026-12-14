// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b17d0、FUN_000b17a2、FUN_0007090c、FUN_000204c8、FUN_000b1890，使用字符串 "EAP-pwd: Invalid coordinate in element"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00070f88
// 地址：0x70f88
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00070f88(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_000b17d0(*(undefined4 *)(param_1 + 4));
  iVar2 = FUN_000b17a2(*(undefined4 *)(param_1 + 4));
  iVar3 = FUN_0007090c(uVar1,param_2,iVar2);
  if ((iVar3 == 0) || (iVar2 = FUN_0007090c(uVar1,param_2 + iVar2,iVar2), iVar2 == 0)) {
    FUN_000204c8(3,"EAP-pwd: Invalid coordinate in element");
  }
  else {
    iVar2 = FUN_000b1890(*(undefined4 *)(param_1 + 4),param_2);
    if (iVar2 == 0) {
      FUN_000204c8(3,"EAP-pwd: EC point from element failed");
      return 0;
    }
    iVar3 = FUN_000b19cc(*(undefined4 *)(param_1 + 4),iVar2);
    if ((iVar3 != 0) && (iVar3 = FUN_000b19c6(*(undefined4 *)(param_1 + 4),iVar2), iVar3 == 0)) {
      return iVar2;
    }
    FUN_000204c8(3,"EAP-pwd: Invalid element");
    FUN_000b17e6(iVar2,0);
  }
  return 0;
}
