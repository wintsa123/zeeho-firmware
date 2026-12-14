// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c4a18、FUN_0004606c，使用字符串 "Pairwise key expansion"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a6cd4
// 地址：0xa6cd4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a6cd4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if ((*(char *)(*param_1 + 0xdc) == '\0') &&
     ((-1 < (int)((uint)*(byte *)(*param_1 + 0xcd) << 0x1f) ||
      (iVar1 = FUN_000c4a18(param_1[0xa3],8), iVar1 == 0)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x20;
  }
  if (param_1[0xa7] == 0x800000) {
    iVar1 = param_1[0xad];
    if (iVar1 == 0) {
      uVar2 = 0;
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar1 + 4);
      uVar2 = *(undefined4 *)(iVar1 + 8);
    }
  }
  else {
    uVar4 = 0;
    uVar2 = 0;
  }
  FUN_0004606c(param_3,param_4,"Pairwise key expansion",*param_1 + 0xf0,param_1 + 2,
               (int)param_1 + 0x36,param_2,param_5,param_1[0xa7],param_1[0xa6],uVar2,uVar4,uVar3);
  return;
}
