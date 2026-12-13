// 功能：功能未能确认；函数体调用了 FUN_41e0dab8、FUN_41dbe148。
// 名称：FUN_41e0db2c
// 地址：0x41e0db2c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41e0db2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uVar3 = 0x96;
  uStack_8 = param_3;
  uStack_4 = param_4;
  do {
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar4 = *(int *)(param_1 + 0x20);
    if ((uint)(iVar4 - iVar1) < uVar3) {
      iVar1 = FUN_41e0dab8(param_1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      iVar4 = *(int *)(param_1 + 0x20);
    }
    uVar2 = FUN_41dbe148(iVar1,iVar4 - iVar1,param_2,&uStack_8,0);
    uVar3 = uVar2 + 1;
  } while ((uint)(iVar4 - iVar1) <= uVar2);
  *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + uVar2;
  return uVar2;
}
