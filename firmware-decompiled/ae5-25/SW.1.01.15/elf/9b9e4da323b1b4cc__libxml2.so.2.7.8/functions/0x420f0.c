// 功能：实现 xmlFirstElementChild：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlFirstElementChild
// 地址：0x420f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlFirstElementChild(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != 0) {
    if (0xd < *(uint *)(param_1 + 4)) {
      return 0;
    }
    if ((1 << (*(uint *)(param_1 + 4) & 0xff) & 0x2242U) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0xc);
      while( true ) {
        if (iVar1 == 0) {
          return 0;
        }
        if (*(int *)(iVar1 + 4) == 1) break;
        iVar1 = *(int *)(iVar1 + 0x18);
      }
    }
  }
  return iVar1;
}
