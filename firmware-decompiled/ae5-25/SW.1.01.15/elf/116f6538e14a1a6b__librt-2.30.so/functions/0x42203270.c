// 功能：实现 __mq_open_2：初始化、分配或创建对象并建立所需关联；调用 __fortify_fail、mq_open，使用字符串 "invalid mq_open call: O_CREAT without mode an…"，根据条件分支处理。
// 名称：__mq_open_2
// 地址：0x42203270
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void __mq_open_2(char *param_1,int param_2)

{
  if (param_2 << 0x19 < 0) {
                    /* WARNING: Subroutine does not return */
    __fortify_fail("invalid mq_open call: O_CREAT without mode and attr");
  }
  mq_open(param_1,param_2);
  return;
}
