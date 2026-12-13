// 功能：功能未能确认；可见对 aws_logger_get、aws_ref_count_release 的调用。
// 名称：aws_client_bootstrap_release
// 地址：0x454dec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_client_bootstrap_release(int param_1)

{
  int *piVar1;
  uint uVar2;

  if (param_1 != 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x409), 4 < uVar2)) {
      (**(code **)*piVar1)(piVar1,5,0x409,"id=%p: releasing bootstrap reference",param_1);
    }
    aws_ref_count_release(param_1 + 0x2c);
  }
  return;
}
