// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sk_num、sk_value、FUN_001ef9d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001efcbc
// 地址：0x1efcbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001efcbc(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  iVar4 = 0;
  for (iVar3 = 0; iVar1 = sk_num((_STACK *)*param_2), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    puVar2 = sk_value((_STACK *)*param_2,iVar3);
    if (*param_1 == *(int *)*puVar2) {
      if (puVar2[1] != 0) {
        return 0x31;
      }
      if (puVar2[2] != 0) {
        return 0x31;
      }
      bVar5 = iVar4 != 2;
      iVar4 = 2;
      if (((bVar5) && (iVar1 = FUN_001ef9d4(param_1 + 1), iVar1 != 0)) && (iVar4 = 1, iVar1 != 0x2f)
         ) {
        return iVar1;
      }
    }
  }
  if (iVar4 == 1) {
    iVar3 = 0x2f;
  }
  else {
    iVar4 = 0;
    do {
      do {
        iVar3 = sk_num((_STACK *)param_2[1]);
        iVar1 = iVar4 + 1;
        if (iVar3 <= iVar4) {
          return 0;
        }
        puVar2 = sk_value((_STACK *)param_2[1],iVar4);
        iVar4 = iVar1;
      } while (*param_1 != *(int *)*puVar2);
      if ((puVar2[1] != 0) || (puVar2[2] != 0)) {
        return 0x31;
      }
      iVar3 = FUN_001ef9d4(param_1 + 1);
      if (iVar3 == 0) {
        return 0x30;
      }
    } while (iVar3 == 0x2f);
  }
  return iVar3;
}
