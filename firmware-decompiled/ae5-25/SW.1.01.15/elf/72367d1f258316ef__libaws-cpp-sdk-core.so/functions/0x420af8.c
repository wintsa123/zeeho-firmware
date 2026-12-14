// 功能：设置签名结果普通属性：按名称复制键字符串、按字节游标复制值字符串并插入属性哈希表，任何失败销毁临时字符串返回 -1。
// 名称：aws_signing_result_set_property
// 地址：0x420af8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_signing_result_set_property(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = aws_string_new_from_string(*param_1,param_2);
  iVar2 = aws_string_new_from_array(*param_1,param_3[1],*param_3);
  if (((iVar1 == 0) || (iVar2 == 0)) ||
     (iVar3 = aws_hash_table_put(param_1 + 1,iVar1,iVar2,0), iVar3 != 0)) {
    aws_string_destroy(iVar1);
    aws_string_destroy(iVar2);
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
