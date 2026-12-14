// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0006fdc2，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006fdb4
// 地址：0x6fdb4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0006fdb4(undefined4 param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  puVar3 = param_2;
LAB_0006fdc2:
  iVar1 = param_3;
  switch(*puVar3) {
  case 0:
  case 1:
    return 0;
  case 2:
    iVar1 = 0;
    while( true ) {
      if (param_5 <= iVar1) {
        if (param_5 < param_4) {
          iVar1 = 1;
          *(undefined4 *)(param_3 + param_5 * 4) = *(undefined4 *)(puVar3 + 0x14);
        }
        else {
          iVar1 = -2;
        }
        return iVar1;
      }
      if (*(int *)(param_3 + iVar1 * 4) == *(int *)(puVar3 + 0x14)) break;
      iVar1 = iVar1 + 1;
    }
    return 0;
  case 3:
    iVar2 = FUN_0006fdb4(param_1,*(undefined4 *)(puVar3 + 0xc),param_3,param_4,param_5,param_2,
                         param_3);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (-1 < (int)((uint)*(byte *)(*(int *)(puVar3 + 0xc) + 1) << 0x1f)) {
      return iVar2;
    }
    break;
  case 4:
    iVar2 = FUN_0006fdb4(param_1,*(undefined4 *)(puVar3 + 0xc),param_3,param_4,param_5,param_2,
                         param_3);
    if (iVar2 < 0) {
      return iVar2;
    }
    break;
  case 5:
    goto switchD_0006fdc8_caseD_5;
  default:
    return -1;
  }
  iVar1 = FUN_0006fdb4(param_1,*(undefined4 *)(puVar3 + 0x14),param_3,param_4,param_5 + iVar2,
                       param_2,iVar1);
  if (iVar1 < 0) {
    return iVar1;
  }
  return iVar2 + iVar1;
switchD_0006fdc8_caseD_5:
  puVar3 = *(undefined1 **)(puVar3 + 0xc);
  goto LAB_0006fdc2;
}
