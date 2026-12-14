// 功能：overcommit_ratio 的 sysctl 处理器：写入后清零 overcommit_kbytes。
// 名称：overcommit_ratio_handler
// 地址：0xc04741dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void overcommit_ratio_handler(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = proc_dointvec();
  if (iVar1 == 0 && param_2 != 0) {
    DAT_c0800908 = 0;
  }
  return;
}
