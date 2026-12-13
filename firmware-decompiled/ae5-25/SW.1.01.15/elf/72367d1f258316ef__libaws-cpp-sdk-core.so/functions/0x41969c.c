// 功能：功能未能确认；可见对 aws_logger_get、aws_apply_signing_result_to_http_request 的调用。
// 名称：s_on_signing_complete
// 地址：0x41969c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s_on_signing_complete(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar4 = *(undefined4 **)(*(int *)(param_3 + 4) + 0x10);
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 4 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,5,0x1802,"(id=%p): signing completed with error code %d",
               *(undefined4 *)(param_3 + 4),param_2);
  }
  if (param_2 == 0) {
    iVar3 = aws_apply_signing_result_to_http_request
                      (*(undefined4 *)(param_3 + 0xe8),*(undefined4 *)(*(int *)(param_3 + 4) + 4),
                       param_1);
    if (iVar3 == 0) {
      (**(code **)(puVar4[7] + 8))(*puVar4,0x419579,param_3);
      return;
    }
  }
  else {
    *(int *)(param_3 + 0x100) = param_2;
    FUN_00418950(param_2);
  }
  FUN_00418d72(param_3);
  return;
}
