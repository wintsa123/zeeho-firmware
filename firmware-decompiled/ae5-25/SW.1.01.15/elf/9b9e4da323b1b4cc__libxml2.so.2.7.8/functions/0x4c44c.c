// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlBufferWriteCHAR、xmlBufferWriteChar，操作全局量 DAT_000a9f81，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004c44c
// 地址：0x4c44c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0004c44c(int param_1,int *param_2)

{
  for (; (param_1 != 0 && (param_2 != (int *)0x0)); param_2 = (int *)*param_2) {
    xmlBufferWriteCHAR(param_1,param_2[1]);
    if (*param_2 == 0) {
      xmlBufferWriteChar(param_1,")");
      return;
    }
    xmlBufferWriteChar(param_1,&DAT_000a9f81);
  }
  return;
}
