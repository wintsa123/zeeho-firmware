// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlListSize、xmlOutputBufferWriteString，操作全局量 LAB_000b94c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b949c
// 地址：0xb949c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000b949c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = xmlListSize(param_1[1]);
  if (iVar1 < 1) {
LAB_000b94c4:
    iVar1 = -1;
  }
  else {
    iVar1 = iVar1 + -1;
    if (iVar1 != 0) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        iVar2 = xmlOutputBufferWriteString(*param_1,param_1[6]);
        if (iVar2 == -1) goto LAB_000b94c4;
      } while (iVar1 != iVar3);
    }
  }
  return iVar1;
}
