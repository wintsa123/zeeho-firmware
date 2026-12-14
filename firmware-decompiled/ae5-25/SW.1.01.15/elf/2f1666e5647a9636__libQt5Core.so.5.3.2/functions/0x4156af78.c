// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fstatfs，根据条件分支处理，返回处理结果。
// 名称：FUN_4156af78
// 地址：0x4156af78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4156af78(int param_1)

{
  int iVar1;
  bool bVar2;
  statfs local_48;

  iVar1 = fstatfs(param_1,&local_48);
  if (iVar1 == 0) {
    if ((local_48.f_type == 0x6969) || (local_48.f_type == 0x187)) {
      bVar2 = true;
    }
    else {
      bVar2 = local_48.f_type == 0x7d92b1a0;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
