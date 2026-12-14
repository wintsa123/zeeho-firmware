// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000a4d2a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a4d18
// 地址：0xa4d18
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000a4d18(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) goto LAB_000a4d2a;
  iVar2 = *(int *)(iVar1 + 4);
  if (iVar2 == 0x11) goto LAB_000a4d2a;
  do {
    if (iVar2 != 0xe) {
      return iVar1;
    }
    do {
      param_1 = iVar1;
LAB_000a4d2a:
      iVar1 = *(int *)(param_1 + 0x18);
      if (iVar1 == 0) {
        while( true ) {
          param_1 = *(int *)(param_1 + 0x14);
          if (param_1 == 0) {
            return 0;
          }
          if (*(int *)(param_1 + 4) == 9) break;
          if (*(int *)(param_1 + 0x18) != 0) {
            return *(int *)(param_1 + 0x18);
          }
        }
        return 0;
      }
      iVar2 = *(int *)(iVar1 + 4);
    } while (iVar2 == 0x11);
  } while( true );
}
