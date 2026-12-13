// 功能：功能未能确认；可见对 aws_http_fatal_assert_library_initialized、aws_http_client_connect_internal 的调用。
// 名称：aws_http_client_connect
// 地址：0x42414c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_client_connect(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  aws_http_fatal_assert_library_initialized();
  if ((*(char *)(param_1 + 0x4c) == '\0') || (*(int *)(param_1 + 0x1c) == 0)) {
    if (*(int *)(param_1 + 0x20) == 0) {
      if ((*(int *)(param_1 + 0x24) == 0) || (**(int **)(param_1 + 0x24) != 1)) {
        uVar3 = aws_http_client_connect_internal(param_1,0);
      }
      else {
        uVar3 = aws_http_client_connect_via_proxy(param_1);
      }
    }
    else {
      uVar3 = aws_http_client_connect_via_proxy(param_1);
    }
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x801,"static: HTTP/2 prior knowledge only works with cleartext TCP.");
    }
    uVar3 = FUN_004219fc(0x22);
  }
  return uVar3;
}
