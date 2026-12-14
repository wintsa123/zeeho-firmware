// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00076258
// 地址：0x76258
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00076258(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_3 == (int *)0x0) {
    return 0;
  }
  iVar2 = *param_3;
  if ((iVar2 == 0) || (iVar3 = *(int *)(param_4 + 0x10), iVar3 == 0)) {
    return 0;
  }
  uVar1 = 0;
  if ((*(uint *)(iVar3 + 4) & 2) != 0) {
    iVar4 = iVar2 + *(int *)(iVar3 + 0x14);
    if (*(int *)(iVar4 + 8) != 0) {
      return 0;
    }
    if (param_2 != (int *)0x0) {
      memcpy((void *)*param_2,*(void **)(iVar2 + *(int *)(iVar3 + 0x14)),*(size_t *)(iVar4 + 4));
      *param_2 = *param_2 + *(int *)(iVar4 + 4);
    }
    uVar1 = 1;
    if (param_1 != (undefined4 *)0x0) {
      uVar1 = 1;
      *param_1 = *(undefined4 *)(iVar4 + 4);
    }
  }
  return uVar1;
}
