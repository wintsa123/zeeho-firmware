// 功能：释放标签表引用：递减 tag_map 引用计数，若归零则检查没有活动标签后释放位图、请求数组和 tag_map 本体。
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
