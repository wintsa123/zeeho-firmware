// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_00076148
// 地址：0x76148
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00076148(int *param_1,undefined4 param_2)

{
  int iVar1;

  if (*param_1 == 0) {
    iVar1 = (*xmlMalloc)(0x50);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      FUN_0007612c(0,"allocating new item list",0);
      return 0xffffffff;
    }
    param_1[2] = 0x14;
  }
  else {
    iVar1 = param_1[2];
    if (iVar1 <= param_1[1]) {
      param_1[2] = iVar1 << 1;
      iVar1 = (*xmlRealloc)(*param_1,iVar1 << 3);
      *param_1 = iVar1;
      if (iVar1 == 0) {
        FUN_0007612c(0,"growing item list",0);
        param_1[2] = 0;
        return 0xffffffff;
      }
    }
  }
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  *(undefined4 *)(*param_1 + iVar1 * 4) = param_2;
  return 0;
}
