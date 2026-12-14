// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memset、plist_dict_get_item、plist_get_node_type、plist_get_uint_val，使用字符串 "DeviceID"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011b48
// 地址：0x11b48
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00011b48(undefined4 param_1)

{
  char *__ptr;
  undefined4 *__s;
  int iVar1;
  int iVar2;
  char *local_1c;
  undefined8 local_18;

  local_18 = 0;
  local_1c = (char *)0x0;
  __s = malloc(0x10d);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x10d);
    iVar1 = plist_dict_get_item(param_1,"DeviceID");
    if ((iVar1 != 0) && (iVar2 = plist_get_node_type(), iVar2 == 1)) {
      plist_get_uint_val(iVar1,&local_18);
      *__s = (undefined4)local_18;
    }
    iVar1 = plist_dict_get_item(param_1,"ProductID");
    if ((iVar1 != 0) && (iVar2 = plist_get_node_type(), iVar2 == 1)) {
      plist_get_uint_val(iVar1,&local_18);
      *(short *)(__s + 1) = (short)local_18;
    }
    iVar1 = plist_dict_get_item(param_1,"SerialNumber");
    if ((iVar1 != 0) && (iVar2 = plist_get_node_type(), iVar2 == 3)) {
      plist_get_string_val(iVar1,&local_1c);
      __ptr = local_1c;
      if (local_1c != (char *)0x0) {
        strncpy((char *)((int)__s + 6),local_1c,0xff);
        free(__ptr);
      }
    }
    iVar1 = plist_dict_get_item(param_1,"LocationID");
    if ((iVar1 != 0) && (iVar2 = plist_get_node_type(), iVar2 == 1)) {
      plist_get_uint_val(iVar1,&local_18);
      __s[0x42] = (undefined4)local_18;
    }
    iVar1 = plist_dict_get_item(param_1,"NumCfgDesc");
    if ((iVar1 != 0) && (iVar2 = plist_get_node_type(), iVar2 == 1)) {
      plist_get_uint_val(iVar1,&local_18);
      *(char *)(__s + 0x43) = (char)local_18;
    }
  }
  return __s;
}
