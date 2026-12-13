// 功能：功能未能确认；可见循环处理逻辑。
// 名称：curl_slist_append
// 地址：0x42e8c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int * curl_slist_append(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  iVar1 = (*DAT_0007587c)(param_2);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*DAT_00075870)(8);
    if (piVar2 == (int *)0x0) {
      (*DAT_00075874)(iVar1);
      return (int *)0x0;
    }
    *piVar2 = iVar1;
    piVar2[1] = 0;
    if (param_1 != (int *)0x0) {
      piVar4 = param_1;
      do {
        piVar3 = piVar4;
        piVar4 = (int *)piVar3[1];
      } while (piVar4 != (int *)0x0);
      piVar3[1] = (int)piVar2;
      piVar2 = param_1;
    }
  }
  return piVar2;
}
