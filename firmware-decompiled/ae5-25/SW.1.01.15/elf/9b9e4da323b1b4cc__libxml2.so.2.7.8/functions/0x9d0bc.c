// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlListSize、xmlOutputBufferWriteString，操作全局量 LAB_0009d0ca，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009d0bc
// 地址：0x9d0bc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0009d0bc(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = xmlListSize(param_1[1]);
  if (iVar1 < 1) {
LAB_0009d0ca:
    iVar1 = -1;
  }
  else {
    iVar1 = iVar1 + -1;
    for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
      iVar2 = xmlOutputBufferWriteString(*param_1,param_1[6]);
      if (iVar2 == -1) goto LAB_0009d0ca;
    }
  }
  return iVar1;
}
