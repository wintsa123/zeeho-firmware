// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0009d3b4
// 地址：0x9d3b4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009d3b4(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *local_4;

  bVar1 = false;
  for (uVar3 = param_2; 1 < uVar3; uVar3 = uVar3 - 1) {
    bVar1 = true;
  }
  iVar2 = (param_2 + 0x3fffffff) * 4;
  if (param_2 == 0) {
    iVar2 = 0;
  }
  local_4 = param_1;
  if (bVar1) {
    local_4 = (undefined4 *)((int)param_1 + iVar2);
  }
  return *local_4;
}
