// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "access NULL pointer!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8b37c
// 地址：0x2d8b37c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8b37c(int param_1,uint *param_2,uint *param_3)

{
  ushort uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x2d400) + 0xa5340);
  if (iVar2 == 0) {
    FUN_ram_02e6869e("access NULL pointer!!\n");
    return;
  }
  uVar1 = *(ushort *)(iVar2 + 0x20);
  *param_2 = (uint)*(ushort *)(iVar2 + 0x1e);
  *param_3 = (uint)uVar1;
  return;
}
