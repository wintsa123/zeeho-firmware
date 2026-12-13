// 功能：功能未能确认；可见对 s2n_async_pkey_op_apply、aws_logger_get 的调用。
// 名称：FUN_00469622
// 地址：0x469622
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00469622(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 8);
  if ((param_3 == 0) && (*(int *)(iVar4 + 0x110) == 0)) {
    if ((*(int *)(param_2 + 0x68) == 0) &&
       (iVar1 = s2n_async_pkey_op_apply(*(undefined4 *)(param_2 + 4),*(undefined4 *)(iVar4 + 0x78)),
       iVar1 != 0)) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x404), 1 < uVar3)) {
        (**(code **)*piVar2)(piVar2,2,0x404,"id=%p: Failed applying s2n async pkey op",iVar4);
      }
      *(undefined4 *)(param_2 + 0x68) = 0x26;
    }
    if (*(int *)(param_2 + 0x68) == 0) {
      FUN_00468cb0(iVar4);
    }
    else {
      aws_channel_shutdown
                (*(undefined4 *)(*(int *)(iVar4 + 0x80) + 4),*(undefined4 *)(param_2 + 0x68));
    }
  }
  FUN_004695d2(param_2);
  return;
}
