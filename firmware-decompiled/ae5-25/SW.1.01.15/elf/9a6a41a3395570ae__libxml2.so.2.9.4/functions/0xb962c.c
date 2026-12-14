// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，使用字符串 "xmlTextWriterWriteDocCallback : XML error %d …"。
// 名称：FUN_000b962c
// 地址：0xb962c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000b962c(void)

{
  undefined4 in_r3;

  __xmlRaiseError(0,0,0,0,0,0x19,1,3,0,0,0,0,0,in_r3,0,
                  "xmlTextWriterWriteDocCallback : XML error %d !\n",in_r3);
  return;
}
