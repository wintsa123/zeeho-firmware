// 功能：解析 XML 文档入口：初始化节点栈，跳过 <?...?> 和 <!...> 声明，把根节点压栈后调用 s_node_next_sibling 解析，最终清理栈并返回状态
// 名称：aws_xml_parse
// 地址：0x572ba0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_xml_parse(int param_1,size_t *param_2)

{
  uint uVar1;
  undefined1 auStack_160 [8];
  size_t *local_158;
  int local_154;
  size_t local_14c;
  size_t local_148;
  int local_144;
  size_t local_140;
  void *local_13c;
  undefined1 auStack_138 [268];
  size_t local_2c;
  undefined4 local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  void *local_18;
  void *local_14;

  local_158 = param_2;
  local_154 = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,100);
  }
  if (param_2 == (size_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0x65);
  }
  if (param_2[3] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->on_root_encountered",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/xml_parser.c"
                     ,0x66);
  }
  memset(&local_144,0,0x120);
  local_144 = local_154;
  local_140 = *local_158;
  local_13c = (void *)local_158[1];
  if (local_158[2] == 0) {
    local_2c = 0x14;
  }
  else {
    local_2c = local_158[2];
  }
  FUN_00571f38(auStack_138,local_154,4,8);
  while (local_140 != 0) {
    local_14 = memchr(local_13c,0x3c,local_140);
    if (local_14 == (void *)0x0) {
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) && (uVar1 = (**(code **)(*local_24 + 4))(local_24,4), 1 < uVar1))
      {
        (**(code **)*local_24)(local_24,2,4,"XML document is invalid.");
      }
      local_28 = FUN_00571dd4(0x38);
      goto LAB_00572df8;
    }
    local_18 = memchr(local_13c,0x3e,local_140);
    if (local_18 == (void *)0x0) {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) && (uVar1 = (**(code **)(*local_20 + 4))(local_20,4), 1 < uVar1))
      {
        (**(code **)*local_20)(local_20,2,4,"XML document is invalid.");
      }
      local_28 = FUN_00571dd4(0x38);
      goto LAB_00572df8;
    }
    aws_byte_cursor_advance(auStack_160,&local_140,(int)local_14 - (int)local_13c);
    if ((*(char *)((int)local_13c + 1) != '?') && (*(char *)((int)local_13c + 1) != '!')) break;
    local_1c = (int)local_18 + (1 - (int)local_13c);
    aws_byte_cursor_advance(auStack_160,&local_140,local_1c);
  }
  local_14c = local_158[3];
  local_148 = local_158[4];
  FUN_005722fc(auStack_138,&local_14c);
  local_28 = s_node_next_sibling(&local_144);
LAB_00572df8:
  FUN_00572282(auStack_138);
  return local_28;
}
