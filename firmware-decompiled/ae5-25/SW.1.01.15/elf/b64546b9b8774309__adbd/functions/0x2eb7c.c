// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dd30、FUN_00029df8、FUN_00020326、FUN_0002e0aa、FUN_0002f892，使用字符串 "bn_print.c"，并访问全局量 DAT_000c0544，根据条件分支处理。
// 名称：FUN_0002eb7c
// 地址：0x2eb7c
// 组件：adbd
// 反编译器：Ghidra 12.2

char * FUN_0002eb7c(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *local_1c;
  int local_18;
  char *local_14;
  char *local_10;

  bVar1 = false;
  local_18 = 0;
  iVar2 = FUN_0002dd30(param_1);
  iVar2 = (iVar2 * 3) / 1000 + (iVar2 * 3) / 10;
  iVar5 = iVar2 + 2;
  puVar3 = (undefined4 *)FUN_00029df8((iVar5 / 9 + 1) * 4,"bn_print.c",0x76);
  local_10 = (char *)FUN_00029df8(iVar2 + 5,"bn_print.c",0x77);
  if ((local_10 == (char *)0x0) || (puVar3 == (undefined4 *)0x0)) {
    FUN_00020326(3,0x68,0x41,"bn_print.c",0x7a);
  }
  else {
    local_18 = FUN_0002e0aa(param_1);
    if (local_18 != 0) {
      if (*(int *)(local_18 + 4) == 0) {
        *local_10 = '0';
        local_10[1] = '\0';
      }
      else {
        local_1c = puVar3;
        local_14 = local_10;
        if (*(int *)(local_18 + 0xc) != 0) {
          local_14 = local_10 + 1;
          *local_10 = '-';
        }
        while (*(int *)(local_18 + 4) != 0) {
          uVar4 = FUN_0002f892(local_18,1000000000);
          *local_1c = uVar4;
          local_1c = local_1c + 1;
        }
        local_1c = local_1c + -1;
        FUN_0003fb2a(local_14,(iVar5 - ((int)local_14 - (int)local_10)) + 3,&DAT_000c0544,*local_1c)
        ;
        for (; *local_14 != '\0'; local_14 = local_14 + 1) {
        }
        while (local_1c != puVar3) {
          local_1c = local_1c + -1;
          FUN_0003fb2a(local_14,(iVar5 - ((int)local_14 - (int)local_10)) + 3,&DAT_000c0548,
                       *local_1c);
          for (; *local_14 != '\0'; local_14 = local_14 + 1) {
          }
        }
      }
      bVar1 = true;
    }
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0002a054(puVar3);
  }
  if (local_18 != 0) {
    FUN_0002ddd4(local_18);
  }
  if ((!bVar1) && (local_10 != (char *)0x0)) {
    FUN_0002a054(local_10);
    local_10 = (char *)0x0;
  }
  return local_10;
}
