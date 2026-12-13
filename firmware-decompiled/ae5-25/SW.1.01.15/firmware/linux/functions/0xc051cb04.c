// 功能：功能未能确认；块设备的释放路径（blk_free_tags），调用 _find_first_bit_le、software_udf。
// 名称：blk_free_tags
// 地址：0xc051cb04
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_free_tags(undefined4 *param_1)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;

  piVar3 = param_1 + 5;
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar2 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar2);
  *piVar3 = iVar4 + -1;
  if (iVar4 + -1 != 0) {
    return;
  }
  iVar4 = _find_first_bit_le(param_1[1],param_1[3]);
  if (iVar4 < (int)param_1[3]) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051cb4e);
    (*pcVar1)();
  }
  kfree(*param_1);
  *param_1 = 0;
  kfree(param_1[1]);
  param_1[1] = 0;
  kfree(param_1);
  return;
}
