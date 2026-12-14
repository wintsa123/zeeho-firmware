// 功能：简化的 IDA 释放接口，回收指定 ID
// 名称：ida_simple_remove
// 地址：0xc052f6c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ida_simple_remove(undefined4 param_1,int param_2)

{
  code *pcVar1;

  if (param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc052f6de);
    (*pcVar1)();
  }
  disableIRQinterrupts();
  ida_remove();
  return;
}
