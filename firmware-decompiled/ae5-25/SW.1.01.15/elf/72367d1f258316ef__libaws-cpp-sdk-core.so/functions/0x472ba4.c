// 功能：功能未能确认；可见对 aws_default_allocator、aws_mem_calloc 的调用。
// 名称：FUN_00472ba4
// 地址：0x472ba4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00472ba4(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;

  if (param_1 == (undefined4 *)0x0) {
    uVar6 = 5;
  }
  else {
    uVar6 = aws_default_allocator();
    uVar1 = aws_mem_calloc(uVar6,1,0x1c);
    iVar2 = aws_mutex_init(uVar1);
    if (iVar2 == 0) {
      *param_1 = uVar1;
      uVar6 = 0;
    }
    else {
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x40e), 1 < uVar4)) {
        pcVar7 = *(code **)*piVar3;
        uVar5 = aws_last_error();
        uVar5 = aws_error_name(uVar5);
        (*pcVar7)(piVar3,2,0x40e,"PKCS#11 CreateMutex() failed, error %s",uVar5);
      }
      aws_mem_release(uVar6,uVar1);
      *param_1 = 0;
      uVar6 = 5;
    }
  }
  return uVar6;
}
