// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mxmlEntityGetName，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013dd4
// 地址：0x13dd4
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int FUN_00013dd4(char *param_1,undefined4 param_2,code *param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;

  cVar1 = *param_1;
  if ((cVar1 == '\"') || (cVar1 == '\'')) {
    iVar3 = (*param_3)(cVar1,param_2);
    if (-1 < iVar3) {
      cVar1 = *param_1;
      do {
        param_1 = param_1 + 1;
        if ((*param_1 == '\0') || (cVar1 == *param_1)) {
          iVar3 = (*param_3)(cVar1,param_2);
          return iVar3 >> 0x1f;
        }
        iVar3 = mxmlEntityGetName();
        if (iVar3 == 0) {
          cVar2 = *param_1;
        }
        else {
          iVar4 = (*param_3)(0x26,param_2);
          if (iVar4 < 0) {
            return -1;
          }
          pcVar5 = (char *)(iVar3 + -1);
          while( true ) {
            pcVar5 = pcVar5 + 1;
            if (*pcVar5 == '\0') break;
            iVar3 = (*param_3)(*pcVar5,param_2);
            if (iVar3 < 0) {
              return -1;
            }
          }
          cVar2 = ';';
        }
        iVar3 = (*param_3)(cVar2);
      } while (-1 < iVar3);
    }
  }
  else {
    param_1 = param_1 + -1;
    do {
      param_1 = param_1 + 1;
      if (*param_1 == '\0') {
        return 0;
      }
      iVar3 = (*param_3)(*param_1,param_2);
    } while (-1 < iVar3);
  }
  return -1;
}
