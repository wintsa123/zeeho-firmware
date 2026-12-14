// 功能：按索引获取 XML 属性：断言节点非空，调用列表读取函数复制 16 字节属性，索引无效触发断言
// 名称：aws_xml_node_get_attribute
// 地址：0x5735bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_xml_node_get_attribute(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00646228,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0x158);
  }
  iVar1 = FUN_005726d4(param_2 + 0xc,&local_20,param_3);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("0 && \"Invalid XML attribute index\"",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0x15c);
  }
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uStack_18;
  param_1[3] = uStack_14;
  return param_1;
}
