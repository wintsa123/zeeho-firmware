// 功能：功能未能确认；可见对 aws_fatal_assert、s_advance_to_closing_tag 的调用。
// 名称：aws_xml_node_as_body
// 地址：0x573218
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_xml_node_as_body(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00646228,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0xec);
  }
  if (*(char *)(param_1 + 10) != '\0') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!node->processed && \"XML node can be traversed, or read as body, but not both.\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0xee);
  }
  *(undefined1 *)(param_1 + 10) = 1;
  uVar1 = s_advance_to_closing_tag(*param_1,param_1,param_2);
  return uVar1;
}
