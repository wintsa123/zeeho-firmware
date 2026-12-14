// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41012980、FUN_41013860，根据条件分支处理，返回处理结果。
// 名称：FUN_41000e74
// 地址：0x41000e74
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41000e74(char *param_1)

{
  uint uVar1;
  int iVar2;

  if ((__libc_enable_secure == 0) ||
     ((uVar1 = FUN_41012980(), uVar1 < 0xff &&
      (iVar2 = FUN_41013860(param_1,0x2f,uVar1), iVar2 == 0)))) {
    return *param_1 != '\0';
  }
  return false;
}
