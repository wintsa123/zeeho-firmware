// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_dict_get_item、plist_get_node_type、plist_get_string_val、strcmp、free，使用字符串 "Request"，根据条件分支处理，返回处理结果。
// 名称：FUN_00018ddc
// 地址：0x18ddc
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00018ddc(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *local_1c [2];

  iVar1 = plist_dict_get_item(param_1,"Request");
  if ((iVar1 != 0) && (iVar2 = plist_get_node_type(), iVar2 == 3)) {
    local_1c[0] = (char *)0x0;
    plist_get_string_val(iVar1,local_1c);
    pcVar3 = local_1c[0];
    if (local_1c[0] != (char *)0x0) {
      if ((param_2 == (char *)0x0) || (iVar1 = strcmp(local_1c[0],param_2), iVar1 == 0)) {
        free(pcVar3);
        pcVar3 = (char *)plist_dict_get_item(param_1,"Result");
        if (pcVar3 == (char *)0x0) {
          iVar1 = plist_dict_get_item(param_1,"Error");
          if (iVar1 == 0) {
            return 0;
          }
          iVar2 = plist_get_node_type();
          if ((iVar2 == 3) &&
             (local_1c[0] = pcVar3, plist_get_string_val(iVar1,local_1c), pcVar3 = local_1c[0],
             local_1c[0] != (char *)0x0)) {
            uVar4 = FUN_00018d98(local_1c[0]);
            free(pcVar3);
            return uVar4;
          }
        }
        else {
          iVar1 = plist_get_node_type();
          if (iVar1 == 3) {
            local_1c[0] = (char *)0x0;
            plist_get_string_val(pcVar3,local_1c);
            pcVar3 = local_1c[0];
            if (local_1c[0] != (char *)0x0) {
              iVar1 = strcmp(local_1c[0],"Success");
              uVar4 = 0;
              if (iVar1 != 0) {
                uVar4 = 0xffffff00;
              }
              free(pcVar3);
              return uVar4;
            }
          }
        }
      }
      else {
        free(pcVar3);
      }
    }
  }
  return 0xffffff00;
}
