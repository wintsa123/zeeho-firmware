// 功能：实现 xmlUnsetNsProp：处理相关业务逻辑；调用 FUN_00042df0、xmlUnlinkNode、xmlFreeProp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlUnsetNsProp
// 地址：0x44b4e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlUnsetNsProp(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_2 != 0) {
    uVar2 = *(undefined4 *)(param_2 + 8);
  }
  iVar1 = FUN_00042df0(param_1,param_3,uVar2,0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    xmlUnlinkNode();
    xmlFreeProp(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}
