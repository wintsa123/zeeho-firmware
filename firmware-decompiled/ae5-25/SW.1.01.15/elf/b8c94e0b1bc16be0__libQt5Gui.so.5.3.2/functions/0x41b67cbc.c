// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv，操作全局量 LAB_41b67ce0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b67cbc
// 地址：0x41b67cbc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b67cbc(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_2 * (0xff - param_3) + param_1 * (0xff - param_4);
  if (param_2 != 0) {
    iVar1 = param_3 * param_2 + param_4 * param_1;
    if (param_4 * param_3 < iVar1) {
      iVar1 = __aeabi_idiv(param_4 * (iVar1 - param_4 * param_3));
      iVar2 = iVar1 + iVar2 + (iVar1 + iVar2 >> 8);
      goto LAB_41b67ce0;
    }
  }
  iVar2 = iVar2 + (iVar2 >> 8);
LAB_41b67ce0:
  return iVar2 + 0x80 >> 8;
}
