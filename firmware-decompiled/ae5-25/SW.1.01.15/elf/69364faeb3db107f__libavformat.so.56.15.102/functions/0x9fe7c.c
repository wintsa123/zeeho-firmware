// 功能：实现 av_find_program_from_stream：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x450、0x454。
// 名称：av_find_program_from_stream
// 地址：0x9fe7c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int av_find_program_from_stream(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x450);
  if (iVar6 == 0) {
    return 0;
  }
  iVar2 = 0;
  piVar4 = (int *)(*(int *)(param_1 + 0x454) + -4);
  do {
    while( true ) {
      piVar4 = piVar4 + 1;
      iVar1 = *piVar4;
      if (iVar1 != param_2) break;
      iVar2 = iVar2 + 1;
      param_2 = 0;
      if (iVar2 == iVar6) {
        return 0;
      }
    }
    if ((param_2 == 0) && (*(int *)(iVar1 + 0x10) != 0)) {
      piVar5 = (int *)(*(int *)(iVar1 + 0xc) + -4);
      iVar3 = 0;
      do {
        piVar5 = piVar5 + 1;
        iVar3 = iVar3 + 1;
        if (*piVar5 == param_3) {
          return iVar1;
        }
      } while (*(int *)(iVar1 + 0x10) != iVar3);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != iVar6);
  return 0;
}
