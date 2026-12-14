// 功能：实现 LastLabel：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：LastLabel
// 地址：0x151a30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte * LastLabel(byte *param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)*param_1;
  if (uVar1 != 0) {
    while( true ) {
      iVar2 = uVar1 + 1;
      uVar1 = (uint)param_1[iVar2];
      if (uVar1 == 0) break;
      param_1 = param_1 + iVar2;
    }
  }
  return param_1;
}
