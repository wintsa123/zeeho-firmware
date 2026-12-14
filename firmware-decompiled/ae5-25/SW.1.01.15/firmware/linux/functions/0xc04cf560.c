// 功能：读取 configfs dirent 的名称指针，名称缺失时断言失败。
// 名称：configfs_get_name
// 地址：0xc04cf560
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 configfs_get_name(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (*(undefined4 **)(param_1 + 0x20) == (undefined4 *)0x0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04cf57e);
    (*pcVar1)();
  }
  if ((*(uint *)(param_1 + 0x24) & 0x22) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x20);
  }
  uVar2 = 0;
  if ((*(uint *)(param_1 + 0x24) & 0xc) != 0) {
    uVar2 = **(undefined4 **)(param_1 + 0x20);
  }
  return uVar2;
}
