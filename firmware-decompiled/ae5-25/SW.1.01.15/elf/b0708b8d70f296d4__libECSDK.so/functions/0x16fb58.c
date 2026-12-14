// 功能：实现 ecMap_next：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：ecMap_next
// 地址：0x16fb58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ecMap_next(int *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (param_2[1] != 0) {
    uVar1 = *(uint *)(param_2[1] + 0x10);
    param_2[1] = uVar1;
    if (uVar1 != 0) {
      return *(undefined4 *)(uVar1 + 4);
    }
  }
  uVar4 = param_1[1];
  uVar1 = *param_2 + 1;
  iVar3 = uVar1 * 4;
  while( true ) {
    if (uVar4 <= uVar1) {
      *param_2 = uVar1;
      return 0;
    }
    uVar2 = *(uint *)(*param_1 + iVar3);
    iVar3 = iVar3 + 4;
    param_2[1] = uVar2;
    if (uVar2 != 0) break;
    uVar1 = uVar1 + 1;
  }
  *param_2 = uVar1;
  return *(undefined4 *)(uVar2 + 4);
}
