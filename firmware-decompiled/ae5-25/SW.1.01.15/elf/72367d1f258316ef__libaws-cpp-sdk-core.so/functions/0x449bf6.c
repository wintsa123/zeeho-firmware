// 功能：读取指定名称的环境变量字符串：调用 aws_get_environment_value，若存在且非空则记录 found 日志并返回该字符串，否则销毁并返回空
// 名称：FUN_00449bf6
// 地址：0x449bf6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00449bf6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int local_18;
  int *local_14;

  local_18 = 0;
  iVar1 = aws_get_environment_value(param_1,param_2,&local_18);
  if (((iVar1 == 0) && (local_18 != 0)) && (*(int *)(local_18 + 4) != 0)) {
    local_14 = (int *)aws_logger_get();
    if ((local_14 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x801), 4 < uVar2)) {
      pcVar5 = *(code **)*local_14;
      uVar3 = FUN_00448082(param_2);
      uVar4 = FUN_00448082(local_18);
      (*pcVar5)(local_14,5,0x801,"%s environment found, %s",uVar3,uVar4);
    }
  }
  else {
    aws_string_destroy(local_18);
    local_18 = 0;
  }
  return local_18;
}
