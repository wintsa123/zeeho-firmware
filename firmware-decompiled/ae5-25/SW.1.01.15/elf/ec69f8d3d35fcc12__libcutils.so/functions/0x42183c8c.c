// 功能：实现 hashmapMemoize：处理相关业务逻辑；调用 FUN_42183aba、malloc、__errno_location、FUN_42183a5a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：hashmapMemoize
// 地址：0x42183c8c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int hashmapMemoize(int *param_1,int param_2,code *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  uVar1 = FUN_42183aba(param_1[2]);
  piVar3 = (int *)(*param_1 + (param_1[1] - 1U & uVar1) * 4);
  while( true ) {
    piVar4 = (int *)*piVar3;
    if (piVar4 == (int *)0x0) {
      piVar4 = malloc(0x10);
      if (piVar4 == (int *)0x0) {
        *piVar3 = 0;
        piVar3 = __errno_location();
        *piVar3 = 0xc;
        iVar2 = 0;
      }
      else {
        *piVar4 = param_2;
        piVar4[1] = uVar1;
        piVar4[2] = 0;
        piVar4[3] = 0;
        *piVar3 = (int)piVar4;
        iVar2 = (*param_3)(param_2,param_4);
        *(int *)(*piVar3 + 8) = iVar2;
        param_1[10] = param_1[10] + 1;
        FUN_42183a5a(param_1);
      }
      return iVar2;
    }
    if ((*piVar4 == param_2) ||
       ((piVar4[1] == uVar1 && (iVar2 = (*(code *)param_1[3])(*piVar4,param_2), iVar2 != 0))))
    break;
    piVar3 = piVar4 + 3;
  }
  return piVar4[2];
}
