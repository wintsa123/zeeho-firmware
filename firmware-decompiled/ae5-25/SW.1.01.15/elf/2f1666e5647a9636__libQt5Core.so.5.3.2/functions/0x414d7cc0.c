// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qHash、__aeabi_uidivmod、FUN_414d7b48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414d7cc0
// 地址：0x414d7cc0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414d7cc0(int *param_1,uint *param_2,uint *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;

  if ((*(int *)(*param_1 + 0x18) == 0) && (param_3 == (uint *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar5 = *(uint *)(*param_1 + 0x1c);
    uVar3 = *param_2;
    uVar1 = qHash((QByteArray *)(param_2 + 1),uVar5);
    uVar1 = uVar5 ^ ((uVar3 ^ uVar5) >> 0x10 | (uVar3 ^ uVar5) << 0x10) ^ uVar1;
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar1;
    }
  }
  piVar6 = (int *)*param_1;
  if (piVar6[6] != 0) {
    __aeabi_uidivmod(uVar1);
    param_1 = (int *)(piVar6[1] + extraout_r1 * 4);
    while (piVar4 = (int *)*param_1, piVar6 != piVar4) {
      if (uVar1 == piVar4[1]) {
        if ((*param_2 == piVar4[2]) &&
           (iVar2 = FUN_414d7b48(param_2 + 1,piVar4 + 3,*param_2,piVar4[2],param_4), iVar2 != 0)) {
          return param_1;
        }
      }
      param_1 = piVar4;
    }
  }
  return param_1;
}
