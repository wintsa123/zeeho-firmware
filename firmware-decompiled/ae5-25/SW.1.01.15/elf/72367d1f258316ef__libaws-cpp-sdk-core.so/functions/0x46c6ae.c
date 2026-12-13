// 功能：功能未能确认；可见对 aws_logger_get 的调用。
// 名称：FUN_0046c6ae
// 地址：0x46c6ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046c6ae(uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined *puVar4;

  if (param_2 != 3) {
    if (3 < param_2) {
LAB_0046c730:
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 1 < uVar2)) {
        (**(code **)*piVar1)(piVar1,2,0x402,"Cannot validate port for unknown domain=%d",param_2);
      }
      uVar3 = FUN_0046c694(0x41f);
      return uVar3;
    }
    if (param_2 < 2) {
      if (0xffff < param_1) {
        piVar1 = (int *)aws_logger_get();
        if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 1 < uVar2))
        {
          if (param_2 == 0) {
            puVar4 = &DAT_005c3f9c;
          }
          else {
            puVar4 = &DAT_005c3fa4;
          }
          (**(code **)*piVar1)
                    (piVar1,2,0x402,"Invalid port=%u for %s. Cannot exceed 65535",param_1,puVar4);
        }
        uVar3 = FUN_0046c694(0x41f);
        return uVar3;
      }
    }
    else if (param_2 != 2) goto LAB_0046c730;
  }
  return 0;
}
