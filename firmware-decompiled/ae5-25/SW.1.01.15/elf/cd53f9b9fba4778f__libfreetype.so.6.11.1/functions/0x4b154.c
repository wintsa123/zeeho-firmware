// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free、FUN_0004b110，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004b154
// 地址：0x4b154
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004b154(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_2 + 0x34);
  if (iVar2 != 0) {
    iVar1 = param_1 + 0x20;
    do {
      ft_mem_free(uVar3,*(undefined4 *)(iVar1 + 0xc));
      iVar2 = iVar2 + -1;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      iVar1 = iVar1 + 0x10;
    } while (iVar2 != 0);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_0004b110(param_1 + 0x14,param_2);
  ft_mem_free(uVar3,param_1,extraout_r2,param_4);
  return;
}
