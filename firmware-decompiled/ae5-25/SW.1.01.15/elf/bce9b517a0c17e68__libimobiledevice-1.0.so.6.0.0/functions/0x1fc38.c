// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_dict_get_item、plist_get_node_type、plist_get_string_val、strcmp、free，使用字符串 "Status"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001fc38
// 地址：0x1fc38
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fc38(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *local_14 [2];

  iVar1 = plist_dict_get_item(param_1,"Status");
  if ((iVar1 != 0) && (iVar2 = plist_get_node_type(), iVar2 == 3)) {
    local_14[0] = (char *)0x0;
    plist_get_string_val(iVar1,local_14);
    __s1 = local_14[0];
    if (local_14[0] != (char *)0x0) {
      iVar1 = strcmp(local_14[0],"Success");
      uVar3 = 0;
      if (iVar1 != 0) {
        iVar1 = strcmp(__s1,"Failure");
        if (iVar1 == 0) {
          uVar3 = 1;
        }
        else {
          iVar1 = strcmp(__s1,"UnknownRequest");
          if (iVar1 == 0) {
            uVar3 = 2;
          }
          else {
            uVar3 = 0xffffffff;
          }
        }
      }
      free(__s1);
      return uVar3;
    }
  }
  return 0xffffffff;
}
