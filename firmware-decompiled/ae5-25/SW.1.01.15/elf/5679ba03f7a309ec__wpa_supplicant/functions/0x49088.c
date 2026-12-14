// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00049088
// 地址：0x49088
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00049088(undefined4 *param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;

  iVar3 = *(int *)*param_1;
  while( true ) {
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    iVar1 = memcmp((void *)(iVar3 + 0x44),param_2,6);
    if (iVar1 == 0) break;
    iVar3 = *(int *)(iVar3 + 0x18);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar3 + 0x1a8) + 0x13c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000490ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(iVar3 + 0x128),param_3,param_4);
  return uVar2;
}
