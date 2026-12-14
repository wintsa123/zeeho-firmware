// 功能：创建 sysfs 符号链接的核心实现：检查目标 kobject，取源目录节点后调用 kernfs_create_link；重名时 sysfs_warn_dup，失败释放节点引用。
// 名称：sysfs_do_create_link_sd
// 地址：0xc04cece4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sysfs_do_create_link_sd(int param_1,int param_2,int param_3,byte param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;

  if (param_3 == 0 || param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04ced2a);
    (*pcVar1)();
  }
  iVar3 = *(int *)(param_2 + 0x18);
  if (iVar3 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    kernfs_get(iVar3);
    uVar2 = kernfs_create_link(param_1,param_3,iVar3);
    kernfs_put(iVar3);
    if (uVar2 < 0xfffff001) {
      uVar2 = 0;
    }
    else if ((param_4 & uVar2 == 0xffffffef) != 0) {
      sysfs_warn_dup(param_1,param_3);
    }
  }
  return uVar2;
}
