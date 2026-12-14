// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000210d0、memcmp、FUN_00020f40、FUN_000204c8，操作全局量 DAT_00143cf4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b698
// 地址：0x1b698
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b698(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  size_t *psVar1;
  int iVar2;
  undefined4 uVar3;
  size_t *psVar4;
  int iVar5;

  psVar1 = (size_t *)FUN_000210d0(param_4);
  if (psVar1 == (size_t *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar5 = param_1[3];
    psVar4 = *(size_t **)(param_2 + iVar5);
    if (((psVar4 == (size_t *)0x0) || (*psVar4 != *psVar1)) ||
       (iVar2 = memcmp((void *)psVar4[2],(void *)psVar1[2],*psVar4), iVar2 != 0)) {
      FUN_00020f40(psVar4);
      uVar3 = *param_1;
      *(size_t **)(param_2 + iVar5) = psVar1;
      FUN_000204c8(2,&DAT_00143cf4,uVar3);
      uVar3 = 0;
    }
    else {
      FUN_00020f40(psVar1);
      uVar3 = 1;
    }
  }
  return uVar3;
}
