// 功能：实现 gcoOS_Allocate：初始化、分配或创建对象并建立所需关联；调用 gcoOS_AllocateMemory、FUN_0001ef10，操作全局量 DAT_00055498，根据条件分支处理，读写参数对象字段。
// 名称：gcoOS_Allocate
// 地址：0x35c10
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint gcoOS_Allocate(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;

  puVar2 = &DAT_00055498;
  if ((DAT_00055498 == 0) || (puVar2 = (undefined4 *)0x0, *(int *)(DAT_00055498 + 8) == 0)) {
    uVar1 = gcoOS_AllocateMemory(DAT_00055498,param_2,param_3,puVar2,param_4);
    return uVar1 & (int)uVar1 >> 0x1f;
  }
  uVar1 = FUN_0001ef10(*(int *)(DAT_00055498 + 8));
  return uVar1 & (int)uVar1 >> 0x1f;
}
