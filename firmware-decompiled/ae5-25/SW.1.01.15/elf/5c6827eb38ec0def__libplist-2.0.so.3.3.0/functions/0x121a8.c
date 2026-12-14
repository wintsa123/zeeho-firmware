// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000121a8
// 地址：0x121a8
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_000121a8(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  uVar1 = param_3 >> 0x1f;
  if (*param_1 == 0) {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
    uVar2 = param_1[1];
    bVar3 = uVar2 != 0;
    uVar1 = uVar2;
    if (bVar3) {
      uVar1 = uVar2 - param_3;
    }
    if ((bVar3 && uVar2 != param_3) && (int)uVar1 < 0 == (bVar3 && SBORROW4(uVar2,param_3))) {
      *(undefined4 *)(*param_1 + param_3 * 4) = param_2;
    }
  }
  return;
}
