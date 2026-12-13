// 功能：功能未能确认。
// 名称：FUN_4202d0dc
// 地址：0x4202d0dc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

char FUN_4202d0dc(int *param_1,int param_2)

{
  char cVar1;

  cVar1 = *(char *)(*param_1 + param_2);
  if (cVar1 == '(') {
    return 'r';
  }
  if (cVar1 == '{') {
    cVar1 = 'e';
  }
  return cVar1;
}
