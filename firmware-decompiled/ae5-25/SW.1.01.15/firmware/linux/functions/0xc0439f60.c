// 功能：功能未能确认；可见函数指针操作。
// 名称：__wake_up_common
// 地址：0xc0439f60
// 组件：Linux
// 反编译器：Ghidra 12.2

void __wake_up_common(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_2c;

  piVar1 = (undefined4 *)*param_1;
  piVar2 = *(int **)*param_1;
  iStack_2c = param_3;
  while( true ) {
    if (param_1 == piVar1) {
      return;
    }
    iVar4 = piVar1[-3];
    iVar3 = (*(code *)piVar1[-1])(piVar1 + -3,param_2,param_4,param_5);
    if (((iVar3 != 0) && (iVar4 << 0x1f < 0)) && (iStack_2c = iStack_2c + -1, iStack_2c == 0))
    break;
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  return;
}
