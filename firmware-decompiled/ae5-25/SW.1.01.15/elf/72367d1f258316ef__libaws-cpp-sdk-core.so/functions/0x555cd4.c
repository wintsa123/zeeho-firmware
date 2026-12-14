// 功能：内部辅助逻辑：调用 aws_byte_cursor_eq_c_str、aws_json_value_duplicate、aws_json_value_has_key、aws_json_value_remove_from_object，读取字段并返回状态；入参 param_1、param_2、param_3、param_4，返回处理结果。
// 名称：FUN_00555cd4
// 地址：0x555cd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00555cd4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;

  puVar6 = param_4;
  iVar1 = aws_byte_cursor_eq_c_str(param_1,"description");
  if (iVar1 == 0) {
    if (param_4[1] == 0) {
      uVar4 = aws_json_value_duplicate(*param_4);
      param_4[1] = uVar4;
    }
    iVar1 = aws_json_value_has_key(param_4[1],*param_1,param_1[1],param_1,puVar6,param_3);
    if ((iVar1 != 0) &&
       (iVar1 = aws_json_value_remove_from_object(param_4[1],*param_1,param_1[1]), iVar1 != 0)) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x3c05), 1 < uVar3))
      {
        (**(code **)*piVar2)(piVar2,2,0x3c05,"Failed to remove previous partition value.");
      }
      uVar4 = FUN_00555c44(0x3c0a);
      return uVar4;
    }
    uVar5 = param_4[1];
    uVar4 = aws_json_value_duplicate(param_2);
    iVar1 = aws_json_value_add_to_object(uVar5,*param_1,param_1[1],uVar4);
    if (iVar1 == 0) {
      uVar4 = 0;
    }
    else {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x3c05), 1 < uVar3))
      {
        (**(code **)*piVar2)(piVar2,2,0x3c05,"Failed to overwrite partition data.");
      }
      uVar4 = FUN_00555c44(0x3c0a);
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
