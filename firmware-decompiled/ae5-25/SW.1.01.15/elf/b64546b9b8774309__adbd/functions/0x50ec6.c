// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c2a0、FUN_00020326、FUN_0004566e、FUN_0007ded6、FUN_0007dd22，使用字符串 "pk7_doit.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00050ec6
// 地址：0x50ec6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00050ec6(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;

  iVar1 = FUN_0002c2a0(*(undefined4 *)(param_4 + 0x10));
  if (iVar1 == 0x16) {
    local_c = *(undefined4 *)(*(int *)(param_4 + 0x14) + 8);
  }
  else {
    iVar1 = FUN_0002c2a0(*(undefined4 *)(param_4 + 0x10));
    if (iVar1 != 0x18) {
      FUN_00020326(0x21,0x6b,0x72,"pk7_doit.c",0x3a3);
      return 0;
    }
    local_c = *(undefined4 *)(*(int *)(param_4 + 0x14) + 8);
  }
  iVar1 = FUN_0004566e(local_c,**(undefined4 **)(param_5 + 4),(*(undefined4 **)(param_5 + 4))[1]);
  if (iVar1 == 0) {
    FUN_00020326(0x21,0x6b,0x6a,"pk7_doit.c",0x3ae);
  }
  else {
    iVar2 = FUN_0007ded6(param_2,param_1,iVar1,local_c);
    if (iVar2 == 0) {
      FUN_00020326(0x21,0x6b,0xb,"pk7_doit.c",0x3b5);
    }
    else {
      FUN_0007dd22(param_2,4);
      iVar2 = FUN_0007ba26(param_2);
      if (0 < iVar2) {
        FUN_0007e1ea(param_2);
        uVar3 = FUN_00050fe0(param_3,param_4,param_5,iVar1);
        return uVar3;
      }
      FUN_00020326(0x21,0x6b,0xb,"pk7_doit.c",0x3bc);
      FUN_0007e1ea(param_2);
    }
  }
  return 0;
}
