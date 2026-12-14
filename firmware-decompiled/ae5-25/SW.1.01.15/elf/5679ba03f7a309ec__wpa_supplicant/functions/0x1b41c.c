// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtol、FUN_000204c8、s，使用字符串 "%s=%d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b41c
// 地址：0x1b41c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0001b41c(undefined4 *param_1,int param_2,undefined4 param_3,char *param_4)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *local_24 [2];

  iVar5 = param_1[3];
  lVar1 = strtol(param_4,local_24,0);
  if (*local_24[0] == '\0') {
    iVar4 = *(int *)(param_2 + iVar5);
    uVar2 = *param_1;
    *(long *)(param_2 + iVar5) = lVar1;
    FUN_000204c8(2,"%s=%d",uVar2,lVar1);
    iVar3 = param_1[4];
    if ((iVar3 == 0) || (iVar3 <= *(int *)(param_2 + iVar5))) {
      iVar3 = param_1[5];
      if ((iVar3 == 0) || (*(int *)(param_2 + iVar5) <= iVar3)) {
        return (uint)(iVar4 == lVar1);
      }
      FUN_000204c8(5,"Line %d: too large %s (value=%d max_value=%ld)",param_3,*param_1,
                   *(int *)(param_2 + iVar5),iVar3);
      uVar2 = param_1[5];
    }
    else {
      FUN_000204c8(5,"Line %d: too small %s (value=%d min_value=%ld)",param_3,*param_1,
                   *(int *)(param_2 + iVar5),iVar3);
      uVar2 = param_1[4];
    }
    *(undefined4 *)(param_2 + iVar5) = uVar2;
  }
  else {
    FUN_000204c8(5,"Line %d: invalid number \"%s\"",param_3,param_4);
  }
  return 0xffffffff;
}
