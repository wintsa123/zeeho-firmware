// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00083030
// 地址：0x83030
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00083030(undefined4 param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  do {
    switch(*param_2) {
    case 0:
      return 0;
    default:
      return -1;
    case 2:
      if (0 < param_5) {
        piVar3 = (int *)(param_3 + -4);
        iVar1 = 0;
        do {
          piVar3 = piVar3 + 1;
          iVar1 = iVar1 + 1;
          if (*piVar3 == *(int *)(param_2 + 0x14)) {
            return 0;
          }
        } while (param_5 != iVar1);
      }
      if (param_5 < param_4) {
        *(undefined4 *)(param_3 + param_5 * 4) = *(undefined4 *)(param_2 + 0x14);
        return 1;
      }
      return -2;
    case 3:
    case 4:
      iVar1 = FUN_00083030(param_1,*(undefined4 *)(param_2 + 0xc),param_3,param_4,param_5);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar2 = FUN_00083030(param_1,*(undefined4 *)(param_2 + 0x14),param_3,param_4,param_5 + iVar1);
      if (iVar2 < 0) {
        return iVar2;
      }
      return iVar1 + iVar2;
    case 5:
      param_2 = *(undefined1 **)(param_2 + 0xc);
    }
  } while( true );
}
