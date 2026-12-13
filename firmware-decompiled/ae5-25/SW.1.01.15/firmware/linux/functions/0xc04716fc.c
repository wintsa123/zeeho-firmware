// 功能：功能未能确认；检查条件 param_3 < 0xbf000001。
// 名称：shmem_get_unmapped_area
// 地址：0xc04716fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_get_unmapped_area(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined1 auStack_84 [128];

  if (param_3 < 0xbf000001) {
                    /* WARNING: Could not recover jumptable at 0xc047171a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) + 0x178)
                        + 0x10))();
    return uVar1;
  }
  return 0xfffffff4;
}
