// 功能：实现 xmlByteConsumed：处理相关业务逻辑；调用 FUN_00030e60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlByteConsumed
// 地址：0x32a44
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlByteConsumed(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int local_7d30;
  int local_7d2c;
  undefined1 auStack_7d28 [32004];

  if (param_1 == 0) {
    return -1;
  }
  piVar3 = *(int **)(param_1 + 0x24);
  if (piVar3 == (int *)0x0) {
    return -1;
  }
  iVar1 = *piVar3;
  if ((iVar1 == 0) || (iVar6 = *(int *)(iVar1 + 0xc), iVar6 == 0)) {
    iVar1 = (piVar3[4] - piVar3[3]) + piVar3[9];
  }
  else {
    iVar2 = piVar3[4];
    local_7d30 = piVar3[5] - iVar2;
    if (0 < local_7d30) {
      pcVar7 = *(code **)(iVar6 + 8);
      if (pcVar7 == (code *)0x0) {
        iVar1 = *(int *)(iVar6 + 0x10);
        if (iVar1 == 0) {
          return -1;
        }
        iVar5 = 0;
        while( true ) {
          local_7d2c = 32000;
          iVar1 = FUN_00030e60(iVar1,auStack_7d28,&local_7d2c,iVar2,&local_7d30);
          if (-1 < iVar1) break;
          iVar5 = iVar5 + local_7d2c;
          if (local_7d2c < 1) {
            return -1;
          }
          iVar2 = iVar2 + local_7d30;
          local_7d30 = piVar3[5] - iVar2;
          iVar1 = *(int *)(iVar6 + 0x10);
        }
        uVar4 = iVar5 + local_7d2c;
      }
      else {
        uVar4 = 0;
        while( true ) {
          local_7d2c = 32000;
          iVar1 = (*pcVar7)(auStack_7d28,&local_7d2c,iVar2,&local_7d30);
          if (iVar1 == -1) {
            return -1;
          }
          uVar4 = uVar4 + local_7d2c;
          iVar2 = iVar2 + local_7d30;
          if (iVar1 != -2) break;
          pcVar7 = *(code **)(iVar6 + 8);
          local_7d30 = piVar3[5] - iVar2;
        }
      }
      if (*(uint *)(*piVar3 + 0x20) < uVar4) {
        return -1;
      }
      return *(uint *)(*piVar3 + 0x20) - uVar4;
    }
    iVar1 = *(int *)(iVar1 + 0x20);
  }
  return iVar1;
}
