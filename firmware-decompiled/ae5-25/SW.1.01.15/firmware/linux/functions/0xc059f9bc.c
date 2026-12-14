// 功能：sysfs protection_type 写回调：需 CAP_SYS_ADMIN，解析 0..3 的数值并写入 scsi_disk 的 protection_type 字段。
// 名称：protection_type_store
// 地址：0xc059f9bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int protection_type_store(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uStack_14;

  iVar1 = capable(0x15);
  if (iVar1 == 0) {
    iVar1 = -0xd;
  }
  else {
    iVar1 = kstrtouint(param_3,10,&uStack_14);
    if ((iVar1 == 0) && (iVar1 = param_4, uStack_14 < 4)) {
      *(char *)(param_1 + 0x172) = (char)uStack_14;
    }
  }
  return iVar1;
}
