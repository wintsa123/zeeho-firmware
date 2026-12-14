// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、memmove，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012158
// 地址：0x12158
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00012158(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)0x0 && -1 < param_2) {
    iVar2 = param_1[1];
    bVar4 = iVar2 != 0;
    iVar1 = iVar2;
    if (bVar4) {
      iVar1 = iVar2 - param_2;
    }
    if ((bVar4 && iVar2 != param_2) && iVar1 < 0 == (bVar4 && SBORROW4(iVar2,param_2))) {
      if (iVar2 == 1) {
        *puVar3 = 0;
        param_1[1] = 0;
      }
      else {
        memmove(puVar3 + param_2,puVar3 + param_2 + 1,((iVar2 - param_2) + -1) * 4);
        param_1[1] = param_1[1] + -1;
      }
    }
  }
  return;
}
