// 功能：实现 mobilebackup_receive：查询、读取或获取所需数据；调用 FUN_00018d6c，根据条件分支处理，返回处理结果。
// 名称：mobilebackup_receive
// 地址：0x1e668
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int mobilebackup_receive(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  iVar1 = FUN_00018d6c(*param_1);
  if (6 < iVar1 + 6U) {
    iVar1 = -0x100;
  }
  return iVar1;
}
