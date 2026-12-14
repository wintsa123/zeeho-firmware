// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "EAP: Too short EAP frame"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c5648
// 地址：0xc5648
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c5648(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 != 0) {
    uVar3 = *(uint *)(param_1 + 4);
    if (uVar3 < 4) {
      pcVar2 = "EAP: Too short EAP frame";
      uVar4 = param_4;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 8) + 2);
      uVar4 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      if ((param_2 + 4U <= uVar4) && (uVar4 <= uVar3)) {
        return 1;
      }
      pcVar2 = "EAP: Invalid EAP length";
    }
    FUN_000204c8(3,pcVar2,uVar3,uVar4,param_4);
  }
  return 0;
}
