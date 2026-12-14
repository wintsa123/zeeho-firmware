// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mxmlEntityGetName，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012e78
// 地址：0x12e78
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00012e78(int param_1,undefined4 param_2,code *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;

  pcVar5 = (char *)(param_1 + -1);
  do {
    pcVar5 = pcVar5 + 1;
    if (*pcVar5 == '\0') {
      return 0;
    }
    iVar2 = mxmlEntityGetName();
    if (iVar2 == 0) {
      cVar1 = *pcVar5;
    }
    else {
      iVar3 = (*param_3)(0x26,param_2);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      pcVar4 = (char *)(iVar2 + -1);
      while( true ) {
        pcVar4 = pcVar4 + 1;
        if (*pcVar4 == '\0') break;
        iVar2 = (*param_3)(*pcVar4,param_2);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
      }
      cVar1 = ';';
    }
    iVar2 = (*param_3)(cVar1);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  } while( true );
}
