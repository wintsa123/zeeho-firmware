// 功能：为 kobject 在父 kernfs 节点下创建同名 sysfs 目录（模式 0755），成功后把返回的 kernfs_node 存入 kobj->sd，重名时告警，父节点缺失返回 -ENOENT。
// 名称：sysfs_create_dir_ns
// 地址：0xc04ceb84
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sysfs_create_dir_ns(undefined4 *param_1,undefined4 param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04cebc2);
    (*pcVar1)();
  }
  if (param_1[3] == 0) {
    iVar3 = _DAT_c0845bfc;
  }
  else {
    iVar3 = *(int *)(param_1[3] + 0x18);
  }
  if (iVar3 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = kernfs_create_dir_ns(iVar3,*param_1,0x1ed,param_1,param_2);
    if (uVar2 < 0xfffff001) {
      param_1[6] = uVar2;
      uVar2 = 0;
    }
    else if (uVar2 == 0xffffffef) {
      sysfs_warn_dup(iVar3,*param_1);
    }
  }
  return uVar2;
}
