// 功能：按名称查找 cJSON 对象成员：沿 child 链表遍历，用大小写敏感或忽略大小写方式比较键名，返回匹配节点或空
// 名称：FUN_005759d6
// 地址：0x5759d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_005759d6(int param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 *local_c;

  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = *(undefined4 **)(param_1 + 8);
    if (param_3 == 0) {
      while ((local_c != (undefined4 *)0x0 && (iVar1 = FUN_00573898(param_2,local_c[8]), iVar1 != 0)
             )) {
        local_c = (undefined4 *)*local_c;
      }
    }
    else {
      while (((local_c != (undefined4 *)0x0 && (local_c[8] != 0)) &&
             (iVar1 = strcmp(param_2,(char *)local_c[8]), iVar1 != 0))) {
        local_c = (undefined4 *)*local_c;
      }
    }
    if ((local_c == (undefined4 *)0x0) || (local_c[8] == 0)) {
      local_c = (undefined4 *)0x0;
    }
  }
  return local_c;
}
