// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_002b4da4
// 地址：0x2b4da4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002b4da4(void *param_1,undefined4 param_2,uint param_3,ushort *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint __n;

  iVar2 = __stack_chk_guard;
  __n = (uint)*param_4;
  if (param_3 <= *param_4) {
    __n = param_3;
  }
  memcpy((void *)((uint)param_4[1] + *(int *)(param_4 + 2)),param_1,__n);
  iVar3 = __stack_chk_guard;
  uVar1 = *param_4;
  *param_4 = (ushort)(uVar1 - __n);
  param_4[1] = (short)__n + param_4[1];
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((uVar1 - __n & 0xffff) != 0);
  }
  return;
}
