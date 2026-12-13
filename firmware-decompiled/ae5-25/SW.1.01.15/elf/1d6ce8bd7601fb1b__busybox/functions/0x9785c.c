// 功能：功能未能确认；函数体调用了 FUN_00097846。
// 名称：FUN_0009785c
// 地址：0x9785c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009785c(int param_1,code *param_2)

{
  int local_c;

  local_c = param_1;
  while (local_c != 0) {
    FUN_00097846(&local_c);
    if (param_2 != (code *)0x0) {
      (*param_2)();
    }
  }
  return;
}
