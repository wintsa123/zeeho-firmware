// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、memcpy、FUN_000b4300、FUN_000b4350、memcmp，使用字符串 "CTRL_IFACE monitor attached"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b438c
// 地址：0xb438c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b438c(int *param_1,short *param_2,size_t param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)*param_1;
  while( true ) {
    if (piVar4 == param_1) {
      piVar1 = (int *)FUN_000252ba(0x98);
      if (piVar1 == (int *)0x0) {
        uVar2 = 0xffffffff;
      }
      else {
        memcpy(piVar1 + 2,param_2,param_3);
        piVar1[0x23] = 3;
        piVar1[0x22] = param_3;
        FUN_000b4300(piVar1 + 0x25,param_4);
        iVar3 = *piVar4;
        *piVar1 = iVar3;
        piVar1[1] = (int)piVar4;
        *(int **)(iVar3 + 4) = piVar1;
        *piVar4 = (int)piVar1;
        FUN_000b4350(2,"CTRL_IFACE monitor attached",param_2,param_3);
        uVar2 = 0;
      }
      return uVar2;
    }
    if (((((short)piVar4[2] == *param_2) && ((short)piVar4[2] == 1)) && (piVar4[0x22] == param_3))
       && (iVar3 = memcmp(param_2 + 1,(void *)((int)piVar4 + 10),param_3 - 2), iVar3 == 0)) break;
    piVar4 = (int *)*piVar4;
  }
  uVar2 = FUN_000b4300(piVar4 + 0x25,param_4);
  return uVar2;
}
