// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032b48
// 地址：0x32b48
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00032b48(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;

  local_14 = 0;
  uVar3 = *(undefined4 *)(param_1 + 100);
  iVar1 = (**(code **)(param_2 + 0x24))(param_2);
  if (*(int *)(param_1 + 0x130) == 0) {
    iVar2 = ft_mem_realloc(uVar3,0xfc,0,iVar1,0,&local_14);
    *(int *)(param_1 + 0x130) = iVar2;
    if ((local_14 == 0) && (*(int *)(param_1 + 300) = iVar1, 0 < iVar1)) {
      iVar1 = iVar1 * 0xfc + iVar2;
      do {
        *(undefined4 *)(iVar2 + 4) = 4;
        iVar2 = iVar2 + 0xfc;
      } while (iVar2 != iVar1);
      return 0;
    }
  }
  return local_14;
}
