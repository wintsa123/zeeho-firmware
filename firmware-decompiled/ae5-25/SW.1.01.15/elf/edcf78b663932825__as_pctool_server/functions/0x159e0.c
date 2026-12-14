// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 write、audioPrint，使用字符串 "<1>[%s %s %s %d] INF:"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000159e0
// 地址：0x159e0
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

void FUN_000159e0(int param_1,int param_2,size_t param_3)

{
  int iVar1;
  int iVar2;

  if ((int)param_3 < 1) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    iVar1 = 0;
    do {
      iVar1 = write(*(int *)(param_1 + 0x80),(void *)(param_2 + iVar1),param_3);
      iVar2 = iVar2 + iVar1;
      param_3 = param_3 - iVar1;
    } while (iVar2 < (int)param_3);
  }
  audioPrint("<1>[%s %s %s %d] INF: ","","UartWorker.cpp","notify",0x163,"len:%d, fd:%d\n",iVar2,
             *(undefined4 *)(param_1 + 0x80));
  return;
}
