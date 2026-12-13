// 功能：功能未能确认；可见对 aws_logger_get、aws_error_str 的调用。
// 名称：FUN_00449378
// 地址：0x449378
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00449378(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 1 < uVar2)) {
    pcVar4 = *(code **)*piVar1;
    uVar5 = *(undefined4 *)(param_3 + 0x10);
    uVar3 = aws_error_str(param_2);
    (*pcVar4)(piVar1,2,0x801,
              "(%p) Tunneling proxy connection failed to create request stream for CONNECT request with error %d(%s)"
              ,uVar5,param_2,uVar3);
  }
  *(undefined4 *)(param_3 + 8) = param_2;
  FUN_00448a34(param_3);
  return;
}
