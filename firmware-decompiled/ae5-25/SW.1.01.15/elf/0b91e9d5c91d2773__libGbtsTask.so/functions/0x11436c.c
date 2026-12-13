// 功能：功能未能确认；可见对 GetBits 的调用。
// 名称：GetElementList
// 地址：0x11436c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetElementList(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  if (0 < iVar4) {
    param_1 = param_1 + 0x10;
    iVar3 = 0;
    do {
      if (param_2 == 0) {
        param_1[-0xf] = 0;
      }
      else {
        iVar2 = GetBits(1);
        param_1[-0xf] = iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar2 = GetBits(4);
      param_1 = param_1 + 1;
      *param_1 = iVar2;
    } while (iVar3 != iVar4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
