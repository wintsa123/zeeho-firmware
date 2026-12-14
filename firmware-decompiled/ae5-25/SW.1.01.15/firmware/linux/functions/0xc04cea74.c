// 功能：创建 sysfs 二进制属性文件：对 kobj、attr 及 kobj->sd 做非空断言（失败 software_udf），调用 sysfs_add_file_mode_ns(kobj->sd, attr, 1, attr->mode, NULL) 以二进制属性类型注册；返回值被忽略。
// 名称：sysfs_create_bin_file
// 地址：0xc04cea74
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_create_bin_file(int param_1,int param_2)

{
  code *pcVar1;

  if ((param_1 == 0) || (param_2 == 0 || *(int *)(param_1 + 0x18) == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04cea9a);
    (*pcVar1)();
  }
  sysfs_add_file_mode_ns(*(int *)(param_1 + 0x18),param_2,1,*(undefined2 *)(param_2 + 4),0);
  return;
}
