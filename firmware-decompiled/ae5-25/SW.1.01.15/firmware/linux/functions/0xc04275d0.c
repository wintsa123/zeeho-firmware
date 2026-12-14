// 功能：系统调用 238，按线程编号查找目标并提交线程定向信号。
// 名称：sys_tkill
// 地址：0xc04275d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_tkill(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 < 1) {
    return 0xffffffea;
  }
  uVar1 = do_tkill(0,param_1,param_2);
  return uVar1;
}
