// 功能：把带冒号的蓝牙地址字符串解析为6字节地址，成功返回1失败0。
// 名称：colon_str_to_bd_addr
// 地址：0x54ab4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 colon_str_to_bd_addr(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1;
  do {
    iVar2 = iVar1 + 3;
    iVar1 = str2hex(param_2,iVar1,2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = iVar2;
    param_2 = param_2 + 1;
  } while (iVar2 != param_1 + 0x12);
  return 1;
}
