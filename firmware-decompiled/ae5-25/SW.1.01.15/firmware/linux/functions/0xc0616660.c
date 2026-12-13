// 功能：功能未能确认；可见对 sock_alloc 的调用。
// 名称：sock_create_lite
// 地址：0xc0616660
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_create_lite(undefined4 param_1,undefined2 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = sock_alloc();
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *(undefined2 *)(iVar1 + 4) = param_2;
    uVar2 = 0;
  }
  *param_4 = iVar1;
  return uVar2;
}
