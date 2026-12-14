// 功能：实现 __strcspn_c3：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：__strcspn_c3
// 地址：0x41dcf100
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __strcspn_c3(byte *param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)*param_1;
  if (uVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    do {
      if (uVar2 == param_2 || (uVar2 == param_3 || uVar2 == param_4)) {
        return iVar1;
      }
      param_1 = param_1 + 1;
      uVar2 = (uint)*param_1;
      iVar1 = iVar1 + 1;
    } while (uVar2 != 0);
  }
  return iVar1;
}
