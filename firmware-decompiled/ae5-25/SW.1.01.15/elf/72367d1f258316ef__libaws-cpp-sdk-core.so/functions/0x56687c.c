// 功能：在哈希表中按键查找元素：校验表有效并确保元素输出参数非空，计算键哈希后定位槽位，命中时把槽地址写入输出参数，未命中写空，最后再次校验并返回0。
// 名称：aws_hash_table_find
// 地址：0x56687c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hash_table_find(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_20;
  int local_1c;
  undefined8 local_18;
  undefined4 local_c;

  cVar1 = aws_hash_table_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_table_is_valid(map)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x18e);
  }
  if (param_3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(((sizeof(*(p_elem))) == 0) || ((p_elem)))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,399);
  }
  local_c = *param_1;
  local_18 = FUN_00566110(local_c,param_2);
  uVar2 = (undefined4)((ulonglong)local_18 >> 0x20);
  local_1c = FUN_005666f0(local_c,uVar2,(int)local_18,uVar2,param_2,&local_20,0);
  if (local_1c == 0) {
    *param_3 = local_20;
  }
  else {
    *param_3 = 0;
  }
  cVar1 = aws_hash_table_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_hash_table_is_valid(map)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x19c);
  }
  return 0;
}
