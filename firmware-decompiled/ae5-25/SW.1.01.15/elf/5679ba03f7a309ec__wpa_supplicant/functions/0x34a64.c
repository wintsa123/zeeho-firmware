// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b1b60、FUN_00021044、FUN_00032cd4、FUN_000204c8，使用字符串 "DPP: DH shared secret"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00034a64
// 地址：0x34a64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00034a64(undefined4 *param_1,short *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;

  if (1 < param_3) {
    if (*(short *)(param_1[1] + 0x18) == *param_2) {
      uVar1 = FUN_000b1b60(*param_1,0,param_2 + 1,param_3 - 2,param_4);
      uVar4 = *(undefined4 *)(param_1[1] + 0x10);
      param_1[3] = uVar1;
      iVar2 = FUN_00021044(uVar1,uVar4);
      param_1[3] = iVar2;
      if (iVar2 != 0) {
        FUN_00032cd4("DPP: DH shared secret",iVar2);
        return 0;
      }
      pcVar3 = "DPP: Invalid peer DH public key";
    }
    else {
      pcVar3 = "DPP: Peer used different group for PFS";
    }
    FUN_000204c8(2,pcVar3);
  }
  return 0xffffffff;
}
