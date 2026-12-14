// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_000202ce、FUN_000b12a8、memcpy，操作全局量 LAB_000b31f2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b314c
// 地址：0xb314c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000b314c(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,int param_6,uint param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  short local_70 [2];
  undefined2 local_6c [2];
  short *local_68;
  char *local_64;
  undefined4 local_60;
  undefined2 *local_5c;
  undefined4 local_58;
  size_t local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [36];

  local_58 = 2;
  local_68 = local_70;
  local_64 = param_3;
  local_54 = strlen(param_3);
  uVar3 = param_7 + 7 >> 3;
  local_4c = 2;
  sVar4 = 1;
  local_50 = param_5;
  local_5c = local_6c;
  uVar2 = 0;
  local_6c[0] = (undefined2)param_7;
  local_60 = param_4;
  do {
    if (uVar3 <= uVar2) {
LAB_000b31f2:
      if ((param_7 & 7) != 0) {
        *(byte *)(param_6 + (uVar2 - 1)) =
             (byte)(0xff << (8 - (param_7 & 7) & 0xff)) & *(byte *)(param_6 + (uVar2 - 1));
      }
      FUN_000202ce(auStack_48,0x20);
      return 0;
    }
    local_70[0] = sVar4;
    if (uVar3 - uVar2 < 0x20) {
      iVar1 = FUN_000b12a8(param_1,param_2,4,&local_68,&local_58,auStack_48);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      memcpy((void *)(param_6 + uVar2),auStack_48,uVar3 - uVar2);
      uVar2 = uVar3;
      goto LAB_000b31f2;
    }
    iVar1 = FUN_000b12a8(param_1,param_2,4,&local_68,&local_58,param_6 + uVar2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    sVar4 = sVar4 + 1;
    uVar2 = uVar2 + 0x20;
  } while( true );
}
