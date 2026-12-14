// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlOutputBufferWrite，使用字符串 " "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a2a80
// 地址：0xa2a80
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a2a80(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    xmlOutputBufferWrite(*(int *)(param_1 + 0x18),1,"\n",param_4,param_4);
    for (iVar2 = 0; iVar1 = *(int *)(param_1 + 0x24) + param_2, iVar2 < iVar1;
        iVar2 = iVar2 + *(int *)(param_1 + 0x6c)) {
      iVar1 = iVar1 - iVar2;
      if (*(int *)(param_1 + 0x6c) <= iVar1) {
        iVar1 = *(int *)(param_1 + 0x6c);
      }
      xmlOutputBufferWrite
                (*(undefined4 *)(param_1 + 0x18),iVar1 * *(int *)(param_1 + 0x70),param_1 + 0x2c,
                 iVar1,param_4);
    }
  }
  return;
}
