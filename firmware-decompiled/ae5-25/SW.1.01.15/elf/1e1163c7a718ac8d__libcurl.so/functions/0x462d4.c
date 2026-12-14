// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004622c、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000462d4
// 地址：0x462d4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000462d4(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  if (param_4 == (undefined4 *)0x0) {
    return param_3;
  }
  if (param_3 == (undefined4 *)0x0) {
    *param_4 = 0;
    param_4[1] = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_0004622c(param_1,param_2);
    iVar3 = puVar1[4];
    bVar5 = SBORROW4(iVar3,param_1);
    iVar4 = iVar3 - param_1;
    if (iVar3 == param_1) {
      iVar3 = puVar1[5];
      bVar5 = SBORROW4(iVar3,param_2);
      iVar4 = iVar3 - param_2;
      if (iVar3 == param_2) {
        uVar2 = puVar1[3];
        param_4[4] = 0xffffffff;
        param_4[5] = 0xffffffff;
        param_4[3] = uVar2;
        iVar4 = puVar1[3];
        param_4[2] = puVar1;
        *(undefined4 **)(iVar4 + 8) = param_4;
        puVar1[3] = param_4;
        return puVar1;
      }
    }
    if (iVar4 < 0 == bVar5) {
      *param_4 = *puVar1;
      param_4[1] = puVar1;
      *puVar1 = 0;
      param_4[4] = param_1;
      param_4[5] = param_2;
      param_4[2] = param_4;
      param_4[3] = param_4;
      return param_4;
    }
    uVar2 = puVar1[1];
    *param_4 = puVar1;
    param_4[1] = uVar2;
    puVar1[1] = 0;
  }
  param_4[4] = param_1;
  param_4[5] = param_2;
  param_4[2] = param_4;
  param_4[3] = param_4;
  return param_4;
}
