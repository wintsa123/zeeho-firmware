// 功能：功能未能确认；可见对 xmlErrMemory 的调用。
// 名称：FUN_00035a30
// 地址：0x35a30
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00035a30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 300) == 0) {
    iVar1 = (*xmlMalloc)(0xdc);
    if (iVar1 != 0) {
      *(int *)(param_1 + 300) = iVar1;
      iVar1 = (*xmlMalloc)(0x2c);
      if (iVar1 != 0) {
        *(int *)(param_1 + 0x154) = iVar1;
        *(undefined4 *)(param_1 + 0x130) = 0x37;
        return 0x37;
      }
    }
  }
  else {
    if (param_2 + 4 < *(int *)(param_1 + 0x130)) {
      return *(int *)(param_1 + 0x130);
    }
    iVar2 = (param_2 + 5) * 2;
    iVar1 = (*xmlRealloc)(*(int *)(param_1 + 300),(param_2 + 5) * 8);
    if (iVar1 != 0) {
      *(int *)(param_1 + 300) = iVar1;
      iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x154),(iVar2 / 5) * 4);
      if (iVar1 != 0) {
        *(int *)(param_1 + 0x154) = iVar1;
        *(int *)(param_1 + 0x130) = iVar2;
        return iVar2;
      }
    }
  }
  xmlErrMemory(param_1,0);
  return -1;
}
