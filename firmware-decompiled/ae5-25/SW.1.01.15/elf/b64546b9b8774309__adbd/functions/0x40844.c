// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000acde4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00040844
// 地址：0x40844
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_00040844(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  code *pcVar3;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;

  iVar1 = (*(code *)param_1[2])(param_2);
  param_1[0xe] = param_1[0xe] + 1;
  *param_3 = iVar1;
  FUN_000acde4(iVar1,param_1[6]);
  local_14 = extraout_r1;
  if (extraout_r1 < (uint)param_1[5]) {
    FUN_000acde4(iVar1,param_1[4]);
    local_14 = extraout_r1_00;
  }
  pcVar3 = (code *)param_1[1];
  local_c = (undefined4 *)(local_14 * 4 + *param_1);
  local_10 = (undefined4 *)*local_c;
  do {
    if (local_10 == (undefined4 *)0x0) {
      return local_c;
    }
    param_1[0x16] = param_1[0x16] + 1;
    if (iVar1 == local_10[2]) {
      param_1[0xf] = param_1[0xf] + 1;
      iVar2 = (*pcVar3)(*local_10,param_2);
      if (iVar2 == 0) {
        return local_c;
      }
    }
    local_c = local_10 + 1;
    local_10 = (undefined4 *)*local_c;
  } while( true );
}
