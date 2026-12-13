// 功能：功能未能确认；可见对 write 的调用。
// 名称：td_ta_delete
// 地址：0x11124
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

undefined4 td_ta_delete(int *param_1)

{
  int iVar1;
  int *piVar2;

  if (DAT_00025190 != 0) {
    write(2,"td_ta_delete\n",0xd);
  }
  piVar2 = DAT_0002506c;
  if ((int **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == piVar2) {
        iVar1 = *param_1;
        piVar2 = (int *)param_1[1];
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        free(param_1);
        return 0;
      }
      piVar2 = (int *)*piVar2;
    } while ((int **)piVar2 != &DAT_0002506c);
  }
  return 8;
}
