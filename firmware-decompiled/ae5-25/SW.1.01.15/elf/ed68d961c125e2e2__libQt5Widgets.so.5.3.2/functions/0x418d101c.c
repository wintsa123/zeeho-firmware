// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d2c14、FUN_4186e0ca、FUN_418d0d2c、QDateTimeParser::sectionPos、QDateTimeParser::sectionSize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d101c
// 地址：0x418d101c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d101c(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_24;
  undefined4 uStack_20;

  if (param_2 < *(int *)(*(int *)(param_1[0x86] + *(int *)(param_1[0x86] + 8) * 4 + 0x10) + 4)) {
    if (param_2 == 0) {
      return -2;
    }
  }
  else {
    local_24 = param_2;
    uStack_20 = param_3;
    piVar1 = (int *)FUN_418d2c14(param_1 + 0x86);
    iVar4 = *(int *)(*piVar1 + 4);
    (**(code **)(*param_1 + 0x40))(&local_24,param_1);
    iVar3 = *(int *)(local_24 + 4);
    FUN_4186e0ca(&local_24);
    if (iVar3 - param_2 <= iVar4) {
      piVar1 = (int *)FUN_418d2c14(param_1 + 0x86);
      if (*(int *)(*piVar1 + 4) == 0) {
        return *(int *)(param_1[0x75] + 4) + -1;
      }
      (**(code **)(*param_1 + 0x40))(&local_24,param_1);
      if (param_2 == *(int *)(local_24 + 4)) {
        iVar3 = -3;
      }
      else {
        iVar3 = -1;
      }
      FUN_4186e0ca(&local_24);
      return iVar3;
    }
    (**(code **)(*param_1 + 0x40))(&local_24,param_1);
    FUN_418d0d2c(param_1,param_1 + 0x44,&local_24);
    FUN_4186e0ca(&local_24);
    for (iVar3 = 0; iVar3 < *(int *)(param_1[0x75] + 4); iVar3 = iVar3 + 1) {
      iVar4 = QDateTimeParser::sectionPos((int)(param_1 + 0x70));
      iVar2 = QDateTimeParser::sectionSize((int)(param_1 + 0x70));
      if (param_2 < iVar2 + iVar4) {
        if (param_2 < iVar4) {
          return -1;
        }
        return iVar3;
      }
    }
  }
  return -1;
}
