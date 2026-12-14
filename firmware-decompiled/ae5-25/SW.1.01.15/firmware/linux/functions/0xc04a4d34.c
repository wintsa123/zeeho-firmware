// 功能：__get_fs_type：按名字查找已注册文件系统类型（find_filesystem），找到后 try_module_get 防止模块卸载，返回 file_system_type 或 NULL。
// 名称：__get_fs_type
// 地址：0xc04a4d34
// 组件：Linux
// 反编译器：Ghidra 12.2

int __get_fs_type(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)find_filesystem();
  iVar3 = *piVar1;
  if ((iVar3 == 0) || (iVar2 = try_module_get(*(undefined4 *)(iVar3 + 0x10)), iVar2 == 0)) {
    return 0;
  }
  return iVar3;
}
