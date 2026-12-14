// 功能：输出 psched 全局参数 proc 文件：以 4 组 %08x 打印时钟分辨率与包调度换算参数，最后一列为 1e9/DAT_c08008a0。
// 名称：psched_show
// 地址：0xc063efc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 psched_show(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = __udivsi3(1000000000,DAT_c08008a0);
  seq_printf(param_1,"%08x %08x %08x %08x\n",1000,0x40,1000000,uVar1);
  return 0;
}
