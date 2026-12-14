// 功能：实现 config_bool：处理相关业务逻辑；调用 config_find，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：config_bool
// 地址：0x4218515a
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

uint config_bool(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;

  iVar1 = config_find();
  if (iVar1 != 0) {
    if ((**(byte **)(iVar1 + 0x10) & 0xdf) == 0x59) {
      param_3 = 1;
    }
    else {
      param_3 = (uint)(**(byte **)(iVar1 + 0x10) == 0x31);
    }
  }
  return param_3;
}
