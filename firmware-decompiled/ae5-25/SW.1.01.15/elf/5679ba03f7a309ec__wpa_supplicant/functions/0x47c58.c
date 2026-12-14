// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、s、FUN_000eb6c6，使用字符串 "SUPP: %s(dest=%02x:%02x:%02x:%02x:%02x:%02x p…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00047c58
// 地址：0x47c58
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00047c58(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;

  iVar2 = **(int **)(param_1 + 4);
  bVar4 = (*(uint *)(param_1 + 0x70) & 0x20) == 0;
  FUN_000204c8(2,"SUPP: %s(dest=%02x:%02x:%02x:%02x:%02x:%02x proto=0x%04x len=%lu no_encrypt=%d)",
               "supp_ether_send",*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
               param_3,param_5,bVar4);
  if ((*(uint *)(iVar2 + 0x2e4) & 0x4000000) == 0) {
    if (*(int *)(iVar2 + 0x1c) != 0) {
      uVar1 = FUN_000eb6c6(*(int *)(iVar2 + 0x1c),param_2,param_3,param_4);
      return uVar1;
    }
  }
  else {
    pcVar3 = *(code **)(*(int *)(iVar2 + 0x1a8) + 0xac);
    if (pcVar3 != (code *)0x0) {
      uVar1 = (*pcVar3)(*(undefined4 *)(iVar2 + 0x128),param_2,param_3,param_4,param_5,bVar4);
      return uVar1;
    }
  }
  return 0xffffffff;
}
