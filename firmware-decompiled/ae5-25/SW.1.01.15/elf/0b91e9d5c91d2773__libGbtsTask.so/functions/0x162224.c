// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00162224
// 地址：0x162224
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0016227a) */

void FUN_00162224(char *param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  char *pcVar3;

  sVar2 = 1;
  do {
    cVar1 = *param_1;
    while (cVar1 != '>') {
      pcVar3 = param_1 + 1;
      if ((pcVar3 < param_2) && (param_1 = pcVar3, cVar1 == '<')) {
        sVar2 = sVar2 + 1;
      }
      if (sVar2 == 0) {
        return;
      }
      cVar1 = *param_1;
    }
    sVar2 = sVar2 + -1;
    if ((sVar2 == 0) || (param_1 = param_1 + 1, param_2 <= param_1)) {
      return;
    }
  } while( true );
}
