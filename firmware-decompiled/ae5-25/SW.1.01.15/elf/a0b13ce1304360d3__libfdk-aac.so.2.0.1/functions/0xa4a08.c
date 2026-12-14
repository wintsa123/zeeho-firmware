// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000a46ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a4a08
// 地址：0xa4a08
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4a08(uint param_1,int param_2,uint param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int local_14;

  if (param_3 == 0) {
    *param_4 = 1;
    return 0x40000000;
  }
  local_14 = 0;
  iVar4 = 0;
  iVar2 = 0;
  if (param_1 != 0) {
    if ((int)param_1 < 0) {
      uVar1 = ~param_1;
    }
    else {
      uVar1 = param_1;
    }
    iVar4 = (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f);
    param_1 = param_1 << (LZCOUNT(uVar1) - 1U & 0xff);
    uVar3 = param_1;
    if (iVar4 != 1) {
      iVar2 = 1;
      do {
        iVar2 = iVar2 + 1;
        uVar3 = (int)((ulonglong)((longlong)(int)uVar3 * (longlong)(int)param_1) >> 0x20) << 1;
      } while (iVar2 != iVar4);
    }
    if ((int)param_3 < 0) {
      iVar4 = FUN_000a46ec(0x40000000,uVar3,&local_14);
      iVar2 = local_14 + 1;
    }
    else if (uVar3 == 0) {
      iVar4 = 0;
      iVar2 = 0;
    }
    else {
      if ((int)uVar3 < 0) {
        uVar5 = ~uVar3;
      }
      else {
        uVar5 = uVar3;
      }
      iVar4 = uVar3 << (LZCOUNT(uVar5) - 1U & 0xff);
      iVar2 = 1 - LZCOUNT(uVar5);
    }
    iVar2 = (param_2 - (LZCOUNT(uVar1) - 1U)) * param_3 + iVar2;
  }
  *param_4 = iVar2;
  return iVar4;
}
