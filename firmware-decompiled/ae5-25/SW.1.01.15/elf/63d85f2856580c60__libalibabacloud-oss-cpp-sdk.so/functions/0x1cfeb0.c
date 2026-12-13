// 功能：功能未能确认；通过 *param_1 + 0xc 处的函数指针间接调用。
// 名称：FUN_001cfeb0
// 地址：0x1cfeb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cfeb0(int *param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    if (iVar1 == 0) {
      FUN_001d16c6(param_1[1],param_1);
    }
    piVar2 = (int *)param_1[0xc];
    (**(code **)(*param_1 + 0x3c))(param_1);
    (**(code **)(*piVar2 + 0x10))(piVar2,param_1);
  }
  return;
}
