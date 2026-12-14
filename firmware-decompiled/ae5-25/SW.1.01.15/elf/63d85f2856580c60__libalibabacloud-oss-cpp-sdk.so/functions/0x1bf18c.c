// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_001bf114，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001bf18c
// 地址：0x1bf18c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001bf18c(double *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  bVar1 = *(byte *)(param_1 + 1);
  if (bVar1 != 3) {
    if (bVar1 < 4) {
      if (bVar1 == 1) {
        uVar3 = *(uint *)((int)param_1 + 4);
        if (((int)((uVar3 + 1) - (uint)(*(uint *)param_1 < 0x80000000)) < 0 ==
             (SBORROW4(uVar3,-1) != SBORROW4(uVar3 + 1,(uint)(*(uint *)param_1 < 0x80000000)))) &&
           (uVar3 = *(uint *)((int)param_1 + 4),
           (int)(-(uint)(0x7fffffff < *(uint *)param_1) - uVar3) < 0 ==
           (SBORROW4(0,uVar3) != SBORROW4(-uVar3,(uint)(0x7fffffff < *(uint *)param_1))))) {
          return true;
        }
        return false;
      }
      if (bVar1 == 2) {
        bVar4 = *(uint *)((int)param_1 + 4) == 0;
        if (*(uint *)((int)param_1 + 4) == 0) {
          bVar4 = *(uint *)param_1 < 0x80000000;
        }
        return bVar4;
      }
    }
    return false;
  }
  if (((-2147483648.0 <= *param_1) && (*param_1 <= 2147483647.0)) &&
     (iVar2 = FUN_001bf114(SUB84(*param_1,0)), iVar2 != 0)) {
    return true;
  }
  return false;
}
