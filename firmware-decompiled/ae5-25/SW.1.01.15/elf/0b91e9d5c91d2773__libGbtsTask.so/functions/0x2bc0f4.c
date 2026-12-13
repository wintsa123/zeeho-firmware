// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_002bc0f4
// 地址：0x2bc0f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002bc0f4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *__dest;

  iVar1 = __stack_chk_guard;
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *param_1;
    if (iVar2 != 0) {
      param_2 = param_2 + param_1[2];
      if (param_1[1] < param_2) {
        uVar3 = param_2 - 1;
        uVar3 = uVar3 | (int)uVar3 >> 1;
        uVar3 = uVar3 | (int)uVar3 >> 2;
        uVar3 = uVar3 | (int)uVar3 >> 4;
        uVar3 = uVar3 | (int)uVar3 >> 8;
        iVar2 = (uVar3 | (int)uVar3 >> 0x10) + 1;
        __dest = (void *)(*DAT_004784ec)(iVar2);
        if (__dest == (void *)0x0) {
          (*DAT_004784f0)(*param_1);
          param_1[1] = 0;
          *param_1 = 0;
          iVar2 = 0;
        }
        else {
          memcpy(__dest,(void *)*param_1,param_1[1]);
          (*DAT_004784f0)(*param_1);
          param_1[1] = iVar2;
          *param_1 = (int)__dest;
          iVar2 = param_1[2] + (int)__dest;
        }
      }
      else {
        iVar2 = iVar2 + param_1[2];
      }
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
