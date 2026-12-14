// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e67ef4、FUN_ram_02e67f34，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e673a2
// 地址：0x2e673a2
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e673a2(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_24;

  iVar1 = 0;
  for (iVar3 = 0; iVar3 < param_2[1]; iVar3 = iVar3 + 1) {
    puVar2 = (undefined4 *)(*param_2 + iVar3 * 8);
    local_24 = puVar2[1];
    iVar1 = *(int *)(param_1 + 0x18);
    if ((*(uint *)(iVar1 + 0x18) & 0x2000) == 0) {
      iVar1 = FUN_ram_02e67ef4(iVar1,*puVar2,&local_24);
    }
    else {
      iVar1 = FUN_ram_02e67f34(iVar1,*puVar2,&local_24,*(undefined4 *)(param_1 + 0x10));
    }
    if (iVar1 < 0) break;
    param_2[4] = param_2[4] - local_24;
  }
  return -iVar1;
}
