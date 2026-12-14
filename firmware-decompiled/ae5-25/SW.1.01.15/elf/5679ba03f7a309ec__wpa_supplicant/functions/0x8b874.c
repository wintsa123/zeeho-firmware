// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00024f92、FUN_00020d64、free、FUN_000257a0，使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008b874
// 地址：0x8b874
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0008b874(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int local_18;
  int local_14;

  iVar4 = param_2;
  local_18 = param_3;
  local_14 = param_4;
  FUN_00024f92(&local_18);
  iVar2 = local_18 - *(int *)(param_2 + 0xe4);
  pcVar1 = (char *)(local_14 - *(int *)(param_2 + 0xe8));
  if ((int)pcVar1 < 0) {
    iVar2 = iVar2 + -1;
    pcVar1 = "s.tmp" + (int)(pcVar1 + 1);
  }
  pcVar1 = pcVar1 + iVar2 * 1000000;
  if ((int)pcVar1 < 0) {
    pcVar1 = pcVar1 + 0x3ff;
  }
  bVar3 = *(uint *)(*(int *)(param_1 + 8) + 400) < (uint)((int)pcVar1 >> 10);
  if (bVar3) {
    FUN_00020d64(param_1,param_2 + 8,1,1,"association SA Query timed out",iVar4);
    *(undefined4 *)(param_2 + 0xdc) = 1;
    free(*(void **)(param_2 + 0xe0));
    *(undefined4 *)(param_2 + 0xe0) = 0;
    *(undefined4 *)(param_2 + 0xd8) = 0;
    FUN_000257a0(0x8b905,param_1,param_2);
  }
  return bVar3;
}
