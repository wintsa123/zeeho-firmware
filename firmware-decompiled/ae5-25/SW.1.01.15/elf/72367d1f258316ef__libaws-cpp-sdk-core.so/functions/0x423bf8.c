// 功能：复制 ALPN 映射条目：为目标表键新建 aws_string 副本并调用 aws_hash_table_put 写入版本值，替换旧项时销毁旧键，失败记录日志并返回错误码 4。
// 名称：FUN_00423bf8
// 地址：0x423bf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00423bf8(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;

  local_18 = *param_1;
  local_14 = param_1;
  local_1c = aws_string_new_from_string(param_1[1],*param_2);
  iVar1 = aws_hash_table_put(local_18,local_1c,param_2[1],&local_28);
  if (iVar1 == 0) {
    if (local_28 == 0) {
      aws_string_destroy(local_1c);
    }
    uVar3 = 1;
  }
  else {
    local_20 = aws_last_error();
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x801), 1 < uVar2)) {
      pcVar4 = *(code **)*local_24;
      uVar3 = aws_error_name(local_20);
      (*pcVar4)(local_24,2,0x801,"Failed to copy ALPN map with error code %d (%s)",local_20,uVar3);
    }
    aws_string_destroy(local_1c);
    uVar3 = 4;
  }
  return uVar3;
}
