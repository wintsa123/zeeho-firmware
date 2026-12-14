// 功能：解析 STS Credentials 子节点：分别匹配 AccessKeyId、SecretAccessKey、SessionToken，将节点 body 转为 aws_string 存入上下文（+0xc/+0x10/+0x14），并记录 AccessKeyId 读取日志。
// 名称：FUN_00419040
// 地址：0x419040
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00419040(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  int *local_18;
  undefined4 *local_14;

  local_14 = param_2;
  aws_xml_node_get_name(auStack_20,param_1);
  memset(auStack_28,0,8);
  iVar1 = aws_byte_cursor_eq_c_str_ignore_case(auStack_20,"AccessKeyId");
  if (iVar1 != 0) {
    iVar1 = aws_xml_node_as_body(param_1,auStack_28);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar2 = aws_string_new_from_cursor(*local_14,auStack_28);
    local_14[3] = uVar2;
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_18 + 4))(local_18,0x1802), 4 < uVar3)) {
      pcVar4 = *(code **)*local_18;
      uVar5 = local_14[1];
      uVar2 = FUN_00418ac4(local_14[3]);
      (*pcVar4)(local_18,5,0x1802,"(id=%p): Read AccessKeyId %s",uVar5,uVar2);
    }
  }
  iVar1 = aws_byte_cursor_eq_c_str_ignore_case(auStack_20,"SecretAccessKey");
  if (iVar1 != 0) {
    iVar1 = aws_xml_node_as_body(param_1,auStack_28);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar2 = aws_string_new_from_cursor(*local_14,auStack_28);
    local_14[4] = uVar2;
  }
  iVar1 = aws_byte_cursor_eq_c_str_ignore_case(auStack_20,"SessionToken");
  if (iVar1 != 0) {
    iVar1 = aws_xml_node_as_body(param_1,auStack_28);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar2 = aws_string_new_from_cursor(*local_14,auStack_28);
    local_14[5] = uVar2;
  }
  return 0;
}
