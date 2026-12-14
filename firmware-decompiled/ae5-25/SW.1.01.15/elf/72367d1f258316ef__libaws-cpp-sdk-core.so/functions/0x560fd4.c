// 功能：校验并消费可选的小数部分：游标为空时成功；若首字符为 '.' 或 ',' 则后面必须至少有一位数字，消费该符号与全部数字，否则不做改变。
// 名称：FUN_00560fd4
// 地址：0x560fd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00560fd4(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [12];
  uint *local_1c;
  char local_11;
  uint local_10;
  int local_c;

  if (*param_1 == 0) {
    uVar2 = 1;
  }
  else {
    local_11 = *(char *)param_1[1];
    if ((local_11 == '.') || (local_11 == ',')) {
      local_c = 0;
      local_10 = 1;
      local_1c = param_1;
      while ((local_10 < *local_1c &&
             (iVar1 = aws_isdigit(*(undefined1 *)(local_10 + local_1c[1])), iVar1 != 0))) {
        local_c = local_c + 1;
        local_10 = local_10 + 1;
      }
      if (local_c == 0) {
        uVar2 = 0;
      }
      else {
        aws_byte_cursor_advance(auStack_28,local_1c,local_c + 1);
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
