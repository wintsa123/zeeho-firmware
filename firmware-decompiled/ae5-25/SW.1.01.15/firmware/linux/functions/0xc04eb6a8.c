// 功能：功能未能确认；可见对 ovl_create_object 的调用。
// 名称：ovl_mknod
// 地址：0xc04eb6a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_mknod(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;

  if ((param_3 & 0xf000) == 0x2000 && param_4 == 0) {
    return 0xffffffff;
  }
  uVar1 = ovl_create_object(param_2,param_3,param_4,0);
  return uVar1;
}
