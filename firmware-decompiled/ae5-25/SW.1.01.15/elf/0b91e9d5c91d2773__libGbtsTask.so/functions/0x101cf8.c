// 功能：功能未能确认；可见对 write、__errno_location 的调用。
// 名称：FUN_00101cf8
// 地址：0x101cf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00101cf8(int param_1,void *param_2)

{
  int iVar1;
  size_t param2;
  int iVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  param2 = write(param_1,param_2,0x111c);
  if ((int)param2 < 0) {
    fprintf(stderr,"Cannot write to uhid: %m\n");
    piVar3 = __errno_location();
    iVar2 = -*piVar3;
  }
  else if (param2 == 0x111c) {
    iVar2 = 0;
  }
  else {
    fprintf(stderr,"Wrong size written to uhid: %zd != %zd\n",param2,4);
    iVar2 = -0xe;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
