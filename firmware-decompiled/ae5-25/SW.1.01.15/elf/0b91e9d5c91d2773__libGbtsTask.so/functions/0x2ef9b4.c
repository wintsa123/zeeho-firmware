// 功能：实现 PatternMatch：检查条件或比较数据并返回判断结果；调用 CrossCorrelation、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：PatternMatch
// 地址：0x2ef9b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void PatternMatch(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;

  iVar1 = __stack_chk_guard;
  iVar4 = 0;
  iVar3 = param_1 + 0x26e;
  iVar2 = 0;
  fVar6 = -999999.0;
  do {
    fVar5 = (float)CrossCorrelation(iVar3,param_1);
    param_1 = param_1 + 2;
    if (fVar6 < fVar5) {
      fVar6 = fVar5;
      iVar4 = iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x100);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}
