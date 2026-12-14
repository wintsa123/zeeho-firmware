// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001aa5c、FUN_0001ad68、ft_mem_free，使用字符串 ".AppleDouble/"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b1e0
// 地址：0x1b1e0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0001b1e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *param_1;
  iVar1 = FUN_0001aa5c(uVar3,param_3,".AppleDouble/",param_4,param_4);
  if (iVar1 == 0) {
    return 0x40;
  }
  iVar2 = FUN_0001ad68(param_1,iVar1,param_5);
  if (iVar2 == 0) {
    *param_4 = iVar1;
    return 0;
  }
  ft_mem_free(uVar3,iVar1);
  return iVar2;
}
