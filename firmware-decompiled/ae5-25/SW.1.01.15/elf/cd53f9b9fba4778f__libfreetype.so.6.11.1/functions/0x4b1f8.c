// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ft_mem_alloc、FUN_0004b198，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004b1f8
// 地址：0x4b1f8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004b1f8(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int local_1c;

  iVar1 = ft_mem_alloc(*(undefined4 *)(param_3 + 0x34),0x20,&local_1c);
  if (local_1c == 0) {
    uVar3 = *param_2;
    iVar2 = param_2[1];
    iVar4 = *(int *)(*(int *)(param_3 + 0x3c) + 0x20);
    *(int *)(iVar1 + 0x14) = iVar2;
    *(undefined4 *)(iVar1 + 0x18) = uVar3;
    pcVar5 = *(code **)(iVar4 + 0x14);
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    iVar2 = (*pcVar5)(iVar2,uVar3,param_3,iVar1 + 0x1c);
    local_1c = 0;
    if (iVar2 != 0) {
      local_1c = iVar2;
      FUN_0004b198(iVar1,param_3);
      *param_1 = 0;
      return local_1c;
    }
  }
  *param_1 = iVar1;
  return local_1c;
}
