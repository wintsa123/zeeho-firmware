// 功能：实现 xmlListReverseWalk：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlListReverseWalk
// 地址：0x477de
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlListReverseWalk(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if ((param_1 != (int *)0x0) && (param_2 != (code *)0x0)) {
    iVar2 = *(int *)(*param_1 + 4);
    while ((iVar2 != *param_1 &&
           (iVar1 = (*param_2)(*(undefined4 *)(iVar2 + 8),param_3), iVar1 != 0))) {
      iVar2 = *(int *)(iVar2 + 4);
    }
  }
  return;
}
