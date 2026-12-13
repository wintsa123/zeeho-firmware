// 功能：功能未能确认；可见对 aws_logger_get、aws_error_str 的调用。
// 名称：FUN_004095e8
// 地址：0x4095e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004095e8(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;

  iVar4 = *(int *)(param_3 + 4);
  if (param_2 == 0) {
    (**(code **)(*(int *)(iVar4 + 0xc) + 8))(*(undefined4 *)(iVar4 + 4),0x409555,param_3);
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1804), 2 < uVar2)) {
      pcVar5 = *(code **)*piVar1;
      uVar3 = aws_error_str(param_2);
      (*pcVar5)(piVar1,3,0x1804,
                "id=%p: IMDS Client failed to retry the request with error code %d(%s)",iVar4,
                param_2,uVar3);
    }
    *(int *)(param_3 + 0x48) = param_2;
    FUN_004093a0(param_3);
  }
  return;
}
