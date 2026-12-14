// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016e4c，按多分支选择处理路径，包含循环遍历，返回处理结果。
// 名称：FUN_00015244
// 地址：0x15244
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

int FUN_00015244(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_c;

  local_c = param_1;
  pbVar1 = (byte *)FUN_00016e4c();
  iVar2 = *(int *)(pbVar1 + 0x10);
  switch(iVar2) {
  case 0:
  case 1:
  case 2:
  case 6:
  case 9:
    uVar4 = 8;
    break;
  case 3:
  case 8:
    uVar4 = *(uint *)(pbVar1 + 8);
    pbVar1 = *(byte **)pbVar1;
    if (uVar4 == 0) {
      return iVar2 + 0x1505;
    }
    break;
  case 4:
  case 5:
  case 7:
    uVar4 = 4;
    pbVar1 = (byte *)&local_c;
    break;
  default:
    return iVar2 + 0x1505;
  }
  iVar2 = iVar2 + 0x1505;
  uVar3 = 0;
  do {
    uVar3 = uVar3 + 1;
    iVar2 = (uint)*pbVar1 + iVar2 * 0x21;
    pbVar1 = pbVar1 + 1;
  } while (uVar3 < uVar4);
  return iVar2;
}
