// 功能：功能未能确认；可见对 aws_logger_get、aws_default_allocator 的调用。
// 名称：aws_fopen
// 地址：0x563fd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_fopen(char *param_1,char *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,5), 1 < uVar2)) {
      (**(code **)*piVar1)(piVar1,2,5,"static: Failed to open file. path is empty");
    }
    FUN_005635e4(0x2c);
    uVar5 = 0;
  }
  else if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,5), 1 < uVar2)) {
      (**(code **)*piVar1)(piVar1,2,5,"static: Failed to open file. mode is empty");
    }
    FUN_005635e4(0x22);
    uVar5 = 0;
  }
  else {
    uVar3 = aws_default_allocator();
    uVar3 = aws_string_new_from_c_str(uVar3,param_1);
    uVar4 = aws_default_allocator();
    uVar4 = aws_string_new_from_c_str(uVar4,param_2);
    uVar5 = aws_fopen_safe(uVar3,uVar4);
    aws_string_destroy(uVar4);
    aws_string_destroy(uVar3);
  }
  return uVar5;
}
