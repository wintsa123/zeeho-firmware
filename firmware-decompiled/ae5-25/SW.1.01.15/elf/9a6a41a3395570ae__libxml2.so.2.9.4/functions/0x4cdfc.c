// 功能：实现 xmlUnsetProp：处理相关业务逻辑；调用 FUN_000474ec、xmlUnlinkNode、xmlFreeProp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlUnsetProp
// 地址：0x4cdfc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlUnsetProp(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 4) == 1 && param_2 != 0) &&
     (iVar1 = FUN_000474ec(param_1,param_2,0,0,param_4), iVar1 != 0)) {
    xmlUnlinkNode();
    xmlFreeProp(iVar1);
    return 0;
  }
  return 0xffffffff;
}
