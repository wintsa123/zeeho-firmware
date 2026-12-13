// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_00091db2
// 地址：0x91db2
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00091db2(int *param_1)

{
  char cVar1;

  if (*param_1 == 0) {
    return param_1[3] == 0 && param_1[2] == 0;
  }
  cVar1 = *(char *)param_1[2];
  if (cVar1 == '\0') {
    return true;
  }
  if (cVar1 == '0') {
    return ((char *)param_1[2])[1] == '\0';
  }
  return false;
}
