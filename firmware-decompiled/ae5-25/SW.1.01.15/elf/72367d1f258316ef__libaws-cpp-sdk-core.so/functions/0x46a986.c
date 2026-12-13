// 功能：功能未能确认；可见对 aws_logger_get、__tls_get_addr 的调用。
// 名称：FUN_0046a986
// 地址：0x46a986
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046a986(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x404), 1 < uVar2)) {
    pcVar6 = *(code **)*piVar1;
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    uVar4 = s2n_strerror(*puVar3,&DAT_005c2990);
    puVar3 = (undefined4 *)__tls_get_addr(&PTR_00671040);
    uVar5 = s2n_strerror_debug(*puVar3,&DAT_005c2990);
    (*pcVar6)(piVar1,2,0x404,"%s: %s (%s)",param_1,uVar4,uVar5);
  }
  FUN_004672f0(0x409);
  return;
}
