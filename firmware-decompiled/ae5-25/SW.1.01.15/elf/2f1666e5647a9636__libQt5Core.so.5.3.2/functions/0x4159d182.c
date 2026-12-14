// 功能：实现 thunk_FUN_4159ce5e：处理相关业务逻辑；调用 FUN_4159cd08，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：thunk_FUN_4159ce5e
// 地址：0x4159d182
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int thunk_FUN_4159ce5e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;

  piVar3 = (int *)*param_1;
  uVar5 = param_2;
  do {
    if (piVar3 == (int *)0x0) {
      return -1;
    }
    iVar2 = *(int *)(piVar3[2] + 0x10);
    iVar4 = *(int *)(piVar3[2] + 0x34);
    while (iVar2 = iVar2 + -1, iVar4 <= iVar2) {
      iVar1 = FUN_4159cd08(piVar3,iVar2 * 5 + *(int *)(piVar3[2] + 0x14),param_2,param_3,param_4,
                           uVar5);
      if (iVar1 != 0) {
        *param_1 = (int)piVar3;
        return iVar2;
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
