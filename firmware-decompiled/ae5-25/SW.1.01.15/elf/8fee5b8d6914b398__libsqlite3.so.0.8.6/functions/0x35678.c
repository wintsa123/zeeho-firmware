// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000355e4，使用字符串 "sub-select returns %d columns - expected %d"，并访问全局量 LAB_00035698，根据条件分支处理。
// 名称：FUN_00035678
// 地址：0x35678
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00035678(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;

  pcVar3 = *(char **)(param_2 + 0xc);
  cVar1 = *pcVar3;
  if (cVar1 == -99) {
    cVar1 = pcVar3[0x26];
  }
  if (cVar1 == -0x62) {
    iVar2 = **(int **)(pcVar3 + 0x14);
  }
  else {
    if (cVar1 != 'w') {
      if ((*(uint *)(param_2 + 4) & 0x800) == 0) {
        return 0;
      }
      iVar2 = 1;
      goto LAB_00035698;
    }
    iVar2 = *(int *)**(undefined4 **)(pcVar3 + 0x14);
  }
  if ((*(uint *)(param_2 + 4) & 0x800) == 0) {
    if (iVar2 == 1) {
      return 0;
    }
    if (*(int *)(pcVar3 + 4) << 0x14 < 0) {
      FUN_000355e4(param_1,"sub-select returns %d columns - expected %d",iVar2,1,param_4);
      return 1;
    }
    FUN_000355e4(param_1,"row value misused",*(int *)(pcVar3 + 4) << 0x14,iVar2,param_4);
    return 1;
  }
LAB_00035698:
  if (*(int *)**(undefined4 **)(param_2 + 0x14) == iVar2) {
    return 0;
  }
  FUN_000355e4(param_1,"sub-select returns %d columns - expected %d",
               *(int *)**(undefined4 **)(param_2 + 0x14),iVar2,param_4);
  return 1;
}
