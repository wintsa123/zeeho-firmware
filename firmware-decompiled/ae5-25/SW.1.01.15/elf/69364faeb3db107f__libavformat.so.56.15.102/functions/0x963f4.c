// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000977d0、FUN_000979d4、FUN_00097838、FUN_00097f8c、strtol，使用字符串 "-->"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000963f4
// 地址：0x963f4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000963f4(int param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 auStack_f8 [4];
  char *local_f4;
  byte local_f0;
  byte local_ef;
  undefined1 auStack_b0 [164];

  FUN_000977d0(auStack_b0,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  while ((iVar1 = FUN_000979d4(auStack_b0), iVar1 == 0xd ||
         (iVar1 = FUN_000979d4(auStack_b0), iVar1 == 10))) {
    FUN_00097838(auStack_b0);
  }
  iVar1 = FUN_00097f8c(auStack_b0,&local_f0,0x40);
  if (((((iVar1 < 0) || (lVar2 = strtol((char *)&local_f0,&local_f4,10), lVar2 < 0)) ||
       (*local_f4 != '\0')) ||
      ((iVar1 = FUN_00097f8c(auStack_b0,&local_f0,0x40), iVar1 < 0 || (local_f0 < 0x30)))) ||
     ((0x39 < local_ef ||
      ((pcVar3 = strstr((char *)&local_f0," --> "), pcVar3 == (char *)0x0 ||
       (iVar1 = __isoc99_sscanf(&local_f0,"%*d:%*2d:%*2d%*1[,.]%*3d --> %*d:%*2d:%*2d%*1[,.]%3d",
                                auStack_f8), iVar1 != 1)))))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 100;
  }
  return uVar4;
}
