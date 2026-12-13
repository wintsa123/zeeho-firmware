// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：db_attr_get_file_size
// 地址：0x18344
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* db_attr_get_file_size(char const*) */

undefined4 db_attr_get_file_size(char *param_1)

{
  int iVar1;
  undefined1 auStack_70 [48];
  undefined4 local_40;

  iVar1 = FUN_0001b3ec(param_1,auStack_70);
  if (iVar1 != 0) {
    __android_log_print(6,"databaseAttrbute","%s:%d get stat error, path[%s]",
                        "db_attr_get_file_size",0x2d,param_1);
    local_40 = 0xffffffff;
  }
  return local_40;
}
