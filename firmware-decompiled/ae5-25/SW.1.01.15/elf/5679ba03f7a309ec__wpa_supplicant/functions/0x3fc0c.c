// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c3126、FUN_000204c8，使用字符串 "prohibited"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003fc0c
// 地址：0x3fc0c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003fc0c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  bool bVar4;
  undefined1 auStack_1b0 [128];
  int local_130;
  byte local_85;

  *(undefined4 *)(param_1 + 0x4c8) = 0;
  *(undefined4 *)(param_1 + 0x4cc) = 0;
  if ((((param_2 != 0) && (iVar1 = FUN_000c3126(param_2,param_3,auStack_1b0), iVar1 != -1)) &&
      (local_130 != 0)) && (4 < local_85)) {
    bVar4 = (*(byte *)(local_130 + 4) & 0x40) != 0;
    if (bVar4) {
      pcVar2 = "prohibited";
    }
    else {
      pcVar2 = "allowed";
    }
    *(uint *)(param_1 + 0x4c8) = (uint)bVar4;
    FUN_000204c8(2,"TDLS: TDLS is %s in the target BSS",pcVar2);
    uVar3 = (uint)*(char *)(local_130 + 4);
    pcVar2 = (char *)((int)uVar3 >> 0x20 & 0x1012de);
    if ((uVar3 >> 0x1e & 1) == 0) {
      pcVar2 = "allowed";
    }
    *(uint *)(param_1 + 0x4cc) = uVar3 >> 0x1f;
    FUN_000204c8(2,"TDLS: TDLS channel switch %s in the target BSS",pcVar2);
  }
  return;
}
