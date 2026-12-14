// 功能：实现 hashmapPut：设置、写入或发送数据；调用 FUN_42183aba、malloc、__errno_location、FUN_42183a5a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：hashmapPut
// 地址：0x42183b94
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int hashmapPut(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  uVar1 = FUN_42183aba(param_1[2]);
  piVar4 = (int *)(*param_1 + (param_1[1] - 1U & uVar1) * 4);
  while( true ) {
    piVar3 = (int *)*piVar4;
    if (piVar3 == (int *)0x0) {
      piVar3 = malloc(0x10);
      if (piVar3 == (int *)0x0) {
        *piVar4 = 0;
        piVar4 = __errno_location();
        *piVar4 = 0xc;
      }
      else {
        iVar2 = param_1[10];
        *piVar3 = param_2;
        piVar3[1] = uVar1;
        piVar3[2] = param_3;
        piVar3[3] = 0;
        *piVar4 = (int)piVar3;
        param_1[10] = iVar2 + 1;
        FUN_42183a5a(param_1);
      }
      return 0;
    }
    if ((*piVar3 == param_2) ||
       ((piVar3[1] == uVar1 && (iVar2 = (*(code *)param_1[3])(*piVar3,param_2), iVar2 != 0))))
    break;
    piVar4 = piVar3 + 3;
  }
  iVar2 = piVar3[2];
  piVar3[2] = param_3;
  return iVar2;
}
