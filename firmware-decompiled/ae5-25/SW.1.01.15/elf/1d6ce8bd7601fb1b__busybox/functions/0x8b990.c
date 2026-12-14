// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f160，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008b990
// 地址：0x8b990
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008b990(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;

  if (param_3 == 0) {
    return 0;
  }
  cVar1 = *param_1;
  if (cVar1 != '\0') {
    cVar4 = *param_2;
    if (cVar4 != '\0' && param_3 + -1 != 0) {
      pcVar5 = param_2 + param_3 + -1;
      do {
        if (cVar1 != cVar4) {
          iVar2 = FUN_0009f160();
          iVar3 = FUN_0009f160(*param_2);
          if (iVar2 != iVar3) {
            cVar1 = *param_1;
            break;
          }
        }
        param_1 = param_1 + 1;
        cVar1 = *param_1;
        param_2 = param_2 + 1;
        if ((cVar1 == '\0') || (cVar4 = *param_2, param_2 == pcVar5 || cVar4 == '\0')) break;
      } while( true );
    }
  }
  iVar2 = FUN_0009f160(cVar1);
  iVar3 = FUN_0009f160(*param_2);
  return iVar2 - iVar3;
}
