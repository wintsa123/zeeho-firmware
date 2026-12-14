// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_r8、avio_feof，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003b680
// 地址：0x3b680
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0003b680(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;

  do {
    iVar2 = 0;
    while (cVar1 = avio_r8(param_1), cVar1 != '\0') {
      if (cVar1 == '\\') {
        if (iVar2 < 0xff) {
          param_2[iVar2] = '\\';
          iVar2 = iVar2 + 1;
        }
        cVar1 = avio_r8(param_1);
      }
      else if (cVar1 == '\n') break;
      if (iVar2 < 0xff) {
        param_2[iVar2] = cVar1;
        iVar2 = iVar2 + 1;
      }
    }
    param_2[iVar2] = '\0';
    iVar2 = avio_feof(param_1);
    if ((iVar2 != 0) || (cVar1 = *param_2, cVar1 != '\0' && (cVar1 != '#' && cVar1 != ';'))) {
      return;
    }
  } while( true );
}
