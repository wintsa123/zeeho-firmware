// 功能：功能未能确认；可见对 aws_logger_get、aws_fatal_assert 的调用。
// 名称：aws_mqtt_fatal_assert_library_initialized
// 地址：0x4021c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_mqtt_fatal_assert_library_initialized(void)

{
  int *piVar1;
  int iVar2;

  if (DAT_006893b9 != '\x01') {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1400), iVar2 != 0)) {
      (**(code **)*piVar1)
                (piVar1,1,0x1400,
                 "aws_mqtt_library_init() must be called before using any functionality in aws-c-mqtt."
                );
    }
    if (DAT_006893b9 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("s_mqtt_library_initialized",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-mqtt/source/mqtt.c"
                       ,299);
    }
  }
  return;
}
