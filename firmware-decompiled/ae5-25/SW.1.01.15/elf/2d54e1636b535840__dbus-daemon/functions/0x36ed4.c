// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003406c、FUN_000342b4、FUN_000341a8、FUN_0003407c、FUN_00030594，操作全局量 LAB_00036f2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036ed4
// 地址：0x36ed4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00036ed4(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int local_1c [2];

  *param_2 = 0;
  *param_3 = 0;
  iVar1 = FUN_0003406c();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_000342b4();
  if ((iVar1 == 0) || (iVar1 = FUN_000341a8(iVar1,param_1,local_1c,0), iVar1 == 0)) {
LAB_00036f2c:
    FUN_0003407c();
    return 0;
  }
  if (0 < *(int *)(local_1c[0] + 0xc)) {
    iVar1 = FUN_00030594(*(int *)(local_1c[0] + 0xc) << 2);
    *param_2 = iVar1;
    if (iVar1 == 0) goto LAB_00036f2c;
    iVar1 = *(int *)(local_1c[0] + 0xc);
    *param_3 = iVar1;
    memcpy((void *)*param_2,*(void **)(local_1c[0] + 8),iVar1 << 2);
  }
  FUN_0003407c();
  return 1;
}
