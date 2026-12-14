// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcmp、write、__errno_location、strerror、printf，使用字符串 "%s ERROR: Send h5 sync resp error, %s "，并访问全局量 DAT_00024190，根据条件分支处理。
// 名称：FUN_00011dcc
// 地址：0x11dcc
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void FUN_00011dcc(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined2 local_2c [2];
  undefined2 local_28 [2];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined2 local_1c [2];
  undefined2 local_18 [2];
  ssize_t local_14;

  local_18[0] = 0x7e01;
  local_1c[0] = 0x7d02;
  local_24 = 0x2f00c0;
  uStack_20 = 0xc07d02d0;
  local_28[0] = 0xfc03;
  local_2c[0] = 0x7b04;
  local_34 = 0x2f00c0;
  uStack_30 = 0xc07b04d0;
  if (DAT_00024190 == 0) {
    iVar1 = memcmp(*(void **)(param_1 + 8),local_18,2);
    if (iVar1 == 0) {
      local_14 = write(DAT_000241ac,&local_24,8);
      if (local_14 != 8) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        printf("%s ERROR: Send h5 sync resp error, %s\n","Feasycom",pcVar3);
      }
    }
    else {
      iVar1 = memcmp(*(void **)(param_1 + 8),local_1c,2);
      if (iVar1 == 0) {
        DAT_00024190 = 1;
      }
    }
  }
  else if (DAT_00024190 == 1) {
    iVar1 = memcmp(*(void **)(param_1 + 8),local_18,2);
    if (iVar1 == 0) {
      local_14 = write(DAT_000241ac,&local_24,8);
      if (local_14 != 8) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        printf("%s ERROR: Send h5 sync resp error, %s\n","Feasycom",pcVar3);
      }
    }
    else {
      iVar1 = memcmp(*(void **)(param_1 + 8),local_28,2);
      if (iVar1 == 0) {
        local_14 = write(DAT_000241ac,&local_34,8);
        if (local_14 != 8) {
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          printf("%s ERROR: Send h5 sync resp to ctl error, %s\n","Feasycom",pcVar3);
        }
      }
      else {
        iVar1 = memcmp(*(void **)(param_1 + 8),local_2c,2);
        if (iVar1 == 0) {
          DAT_00024190 = 2;
          if (2 < *(uint *)(param_1 + 4)) {
            DAT_0002417e = *(byte *)(*(int *)(param_1 + 8) + 2) >> 4 & 1;
          }
        }
        else {
          printf("%s WARN: [CONFIG] Get unknown pkt\n","Feasycom");
          FUN_00011908(DAT_000241ac);
        }
      }
    }
  }
  return;
}
