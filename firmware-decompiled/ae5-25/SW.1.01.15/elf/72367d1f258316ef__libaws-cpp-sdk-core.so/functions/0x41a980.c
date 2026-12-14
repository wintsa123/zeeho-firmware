// 功能：解析 STS Web Identity 错误响应 XML：调用 XML 解析并返回是否命中可重试错误标志，解析失败记录日志并清标志。
// 名称：FUN_0041a980
// 地址：0x41a980
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0041a980(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined1 *puStack_1c;
  undefined1 local_15;
  int *local_14;

  local_15 = 0;
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = 0;
  local_20 = 0;
  puStack_1c = (undefined1 *)uStack_28;
  aws_byte_cursor_from_buf(&local_2c,param_2);
  local_20 = 0x41a895;
  puStack_1c = &local_15;
  iVar1 = aws_xml_parse(param_1,&local_2c);
  if (iVar1 != 0) {
    local_14 = (int *)aws_logger_get();
    if ((local_14 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x1802), 1 < uVar2)) {
      pcVar4 = *(code **)*local_14;
      uVar3 = aws_last_error();
      uVar3 = aws_error_str(uVar3);
      (*pcVar4)(local_14,2,0x1802,
                "Failed to parse xml error response for sts web identity with error %s",uVar3);
    }
    local_15 = 0;
  }
  return local_15;
}
