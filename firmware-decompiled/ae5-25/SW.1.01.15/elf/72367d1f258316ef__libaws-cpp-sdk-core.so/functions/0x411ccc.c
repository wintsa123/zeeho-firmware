// 功能：功能未能确认；可见对 aws_credentials_release、aws_logger_get 的调用。
// 名称：FUN_00411ccc
// 地址：0x411ccc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00411ccc(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x10);
  aws_credentials_release(*(undefined4 *)(iVar3 + 4));
  *(undefined4 *)(iVar3 + 4) = param_2;
  if (*(int *)(iVar3 + 4) == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 4 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,5,0x1802,
                 "(id=%p) Cached credentials provider was unable to source credentials on refresh",
                 param_1);
    }
  }
  else {
    aws_credentials_acquire(*(undefined4 *)(iVar3 + 4));
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 4 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,5,0x1802,
                 "(id=%p) Cached credentials provider succesfully sourced credentials on refresh",
                 param_1);
    }
  }
  return;
}
