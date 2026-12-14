// 功能：实现 htmlNodeStatus：处理相关业务逻辑；调用 htmlTagLookup、htmlAttrAllowed、htmlElementStatusHere、htmlElementAllowedHere，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：htmlNodeStatus
// 地址：0x55354
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlNodeStatus(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 1) {
      if (*(int *)(param_1 + 4) == 2) {
        uVar3 = htmlTagLookup(*(undefined4 *)(*(int *)(param_1 + 0x14) + 8));
        uVar3 = htmlAttrAllowed(uVar3,*(undefined4 *)(param_1 + 8),param_2,param_4);
        return uVar3;
      }
      return 0;
    }
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 8);
    if (param_2 == 0) {
      uVar3 = htmlTagLookup(uVar3);
      uVar2 = htmlTagLookup(*(undefined4 *)(param_1 + 8));
      uVar3 = htmlElementStatusHere(uVar3,uVar2);
      return uVar3;
    }
    uVar3 = htmlTagLookup(uVar3);
    iVar1 = htmlElementAllowedHere(uVar3,*(undefined4 *)(param_1 + 8));
    if (iVar1 != 0) {
      return 4;
    }
  }
  return 1;
}
