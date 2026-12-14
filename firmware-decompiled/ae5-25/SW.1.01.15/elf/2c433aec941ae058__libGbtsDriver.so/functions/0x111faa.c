// 功能：QCA6125 补丁 0x4c92a，分配输入长度加 5 的缓冲，写入类型 1、2、编号与长度，将数据复制到 +5 后入队并发出最高位通知。
// 名称：FUN_00111faa
// 地址：0x111faa
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4c92a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00111faa(undefined4 param_1,int param_2,undefined1 param_3)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)(*(code *)*_DAT_0004ca64)(param_2 + 5);
  if (puVar1 == (undefined1 *)0x0) {
    return 0;
  }
  *puVar1 = 1;
  puVar1[1] = 2;
  puVar1[2] = param_3;
  puVar1[4] = (char)param_2;
  func_0x00055434(puVar1 + 5,param_1,param_2);
  (*(code *)*_DAT_0004ca54)(puVar1,_DAT_0004ca68);
  (*(code *)*_DAT_0004ca5c)(*_DAT_0004ca58,0x80000000);
  return 1;
}
