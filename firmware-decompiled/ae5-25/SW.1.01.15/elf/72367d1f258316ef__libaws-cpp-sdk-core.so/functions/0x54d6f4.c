// 功能：求值端点条件表达式：解析并读取条件，检查布尔结果，失败时报错；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054d6f4
// 地址：0x54d6f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054d6f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  int *local_1c;
  int *local_18;
  uint local_14;

  *param_4 = '\x01';
  local_14 = 0;
  while( true ) {
    uVar2 = FUN_0054c7b4(param_2);
    if (uVar2 <= local_14) {
      return 0;
    }
    local_20 = 0;
    iVar1 = FUN_0054c980(param_2,&local_20,local_14);
    if (iVar1 != 0) break;
    iVar1 = FUN_0054d514(param_1,local_20,param_3,param_4);
    if (iVar1 != 0) {
      local_18 = (int *)aws_logger_get();
      if ((local_18 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c03), 1 < uVar2)) {
        (**(code **)*local_18)(local_18,2,0x3c03,"Failed to resolve condition.");
      }
      goto LAB_0054d7d4;
    }
    if (*param_4 != '\x01') {
      return 0;
    }
    local_14 = local_14 + 1;
  }
  local_1c = (int *)aws_logger_get();
  if ((local_1c != (int *)0x0) && (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c03), 1 < uVar2)
     ) {
    (**(code **)*local_1c)(local_1c,2,0x3c03,"Failed to retrieve condition.");
  }
LAB_0054d7d4:
  *param_4 = '\0';
  uVar3 = FUN_0054c208(0x3c06);
  return uVar3;
}
