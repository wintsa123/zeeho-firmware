// 功能：实现 nl_str2af：处理相关业务逻辑；调用 __str2type，操作全局量 DAT_00034040，根据条件分支处理，返回处理结果。
// 名称：nl_str2af
// 地址：0x172d0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_str2af(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __str2type(param_1,&DAT_00034040,0x28,param_4,param_4);
  if (iVar1 < 0) {
    iVar1 = -0x16;
  }
  return iVar1;
}
