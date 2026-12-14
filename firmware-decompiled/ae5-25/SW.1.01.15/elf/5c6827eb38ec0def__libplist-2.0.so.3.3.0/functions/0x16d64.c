// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、memcmp，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_00016d64
// 地址：0x16d64
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

bool FUN_00016d64(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = *(int **)(param_1 + 0xc);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  piVar3 = *(int **)(param_2 + 0xc);
  if ((piVar3 != (int *)0x0) && (piVar2[4] == piVar3[4])) {
    switch(piVar2[4]) {
    case 0:
    case 1:
    case 2:
    case 6:
    case 9:
      if (piVar2[3] == piVar3[3] && piVar2[2] == piVar3[2]) {
        return piVar2[1] == piVar3[1] && *piVar2 == *piVar3;
      }
      break;
    case 3:
    case 8:
      iVar1 = strcmp((char *)*piVar2,(char *)*piVar3);
      return iVar1 == 0;
    case 4:
    case 5:
      return param_1 == param_2;
    case 7:
      if (piVar2[3] == piVar3[3] && piVar2[2] == piVar3[2]) {
        iVar1 = memcmp((void *)*piVar2,(void *)*piVar3,piVar2[2]);
        return iVar1 == 0;
      }
    }
  }
  return false;
}
