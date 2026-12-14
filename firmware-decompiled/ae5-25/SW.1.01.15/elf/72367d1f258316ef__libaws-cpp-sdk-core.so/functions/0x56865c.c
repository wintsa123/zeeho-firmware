// 功能：只读遍历 JSON 数组：校验为数组后遍历子节点链表，以递增下标、节点指针、继续标志和用户数据调用回调；回调返回非 0 时中止并返回 -1，继续标志被改写为非 1 时提前结束，正常完成返回 0。
// 名称：aws_json_const_iterate_array
// 地址：0x56865c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_const_iterate_array(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  char local_21;
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 local_14;

  local_14 = 0xffffffff;
  local_20 = param_1;
  iVar1 = cJSON_IsArray(param_1);
  if (iVar1 == 0) {
    FUN_00568074(0x22);
  }
  else {
    local_18 = 0;
    if (local_20 == 0) {
      local_1c = (undefined4 *)0x0;
    }
    else {
      local_1c = *(undefined4 **)(local_20 + 8);
    }
    for (; local_1c != (undefined4 *)0x0; local_1c = (undefined4 *)*local_1c) {
      local_21 = '\x01';
      iVar1 = (*param_2)(local_18,local_1c,&local_21,param_3);
      if (iVar1 != 0) {
        return local_14;
      }
      if (local_21 != '\x01') break;
      local_18 = local_18 + 1;
    }
    local_14 = 0;
  }
  return local_14;
}
