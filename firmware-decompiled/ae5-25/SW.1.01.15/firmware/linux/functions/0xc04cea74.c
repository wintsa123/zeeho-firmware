// 功能：功能未能确认；可见对 software_udf、sysfs_add_file_mode_ns 的调用。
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
