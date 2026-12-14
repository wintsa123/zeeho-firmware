// 功能：只读遍历 JSON 对象成员：确认节点为对象否则上报错误0x22；遍历子节点链表，对每个成员的键构造字节游标并调用回调（传入值节点、继续标志和用户数据），回调返回非0立即中止返回 -1，正常结束返回0。
// 名称：aws_json_const_iterate_object
// 地址：0x56849c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_const_iterate_object(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_28 [11];
  char local_1d;
  int local_1c;
  undefined4 *local_18;
  undefined4 local_14;

  local_14 = 0xffffffff;
  local_1c = param_1;
  iVar1 = cJSON_IsObject(param_1);
  if (iVar1 == 0) {
    FUN_00568074(0x22);
  }
  else {
    if (local_1c == 0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      local_18 = *(undefined4 **)(local_1c + 8);
    }
    for (; local_18 != (undefined4 *)0x0; local_18 = (undefined4 *)*local_18) {
      local_1d = '\x01';
      aws_byte_cursor_from_c_str(auStack_28,local_18[8]);
      iVar1 = (*param_2)(auStack_28,local_18,&local_1d,param_3);
      if (iVar1 != 0) {
        return local_14;
      }
      if (local_1d != '\x01') break;
    }
    local_14 = 0;
  }
  return local_14;
}
