// 功能：功能未能确认；可见对 aws_logger_get 的调用。
// 名称：FUN_0042af00
// 地址：0x42af00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042af00(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_2 + 8);
  memset((void *)(*(int *)(param_2 + 0xa8) + 0x10),0,0x28);
  if (param_3 != 1) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 3 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,4,0x801,
                 "id=%p: Closing connection as timeout after request sent to the first byte received happened. response_first_byte_timeout_ms is %llu."
                 ,uVar3);
    }
    FUN_00429cec(uVar3,0,0,1,0x82c);
  }
  return;
}
