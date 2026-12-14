// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_000b12a8、FUN_000b12d4、memcpy，操作全局量 LAB_000b3264，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b3228
// 地址：0xb3228
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000b3228(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
            undefined4 param_5,int param_6,uint param_7)

{
  int iVar1;
  undefined4 uVar2;
  size_t __n;
  uint uVar3;
  undefined1 *local_80;
  char *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  size_t local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [36];

  local_74 = 0x20;
  local_80 = auStack_68;
  local_7c = param_3;
  local_70 = strlen(param_3);
  local_6c = param_5;
  local_78 = param_4;
  iVar1 = FUN_000b12a8(param_1,param_2,2,&local_7c,&local_70,auStack_68);
  if (iVar1 < 0) {
LAB_000b3264:
    uVar2 = 0xffffffff;
  }
  else {
    for (uVar3 = 0; uVar3 < param_7; uVar3 = uVar3 + __n) {
      iVar1 = FUN_000b12a8(param_1,param_2,3,&local_80,&local_74,auStack_48);
      if (iVar1 < 0) goto LAB_000b3264;
      iVar1 = FUN_000b12d4(param_1,param_2,auStack_68,0x20,auStack_68);
      if (iVar1 < 0) goto LAB_000b3264;
      __n = param_7 - uVar3;
      if (0x1f < __n) {
        __n = 0x20;
      }
      memcpy((void *)(param_6 + uVar3),auStack_48,__n);
    }
    uVar2 = 0;
  }
  return uVar2;
}
