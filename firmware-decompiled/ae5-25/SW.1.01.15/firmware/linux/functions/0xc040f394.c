// 功能：查找当前处理器描述：调用 lookup_processor_type，未找到时打印并停机
// 名称：lookup_processor
// 地址：0xc040f394
// 组件：Linux
// 反编译器：Ghidra 12.2

void lookup_processor(undefined4 param_1)

{
  int iVar1;

  iVar1 = lookup_processor_type();
  if (iVar1 != 0) {
    return;
  }
  printk(&DAT_c0748624,0,param_1);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
