// 功能：内嵌驱动 0x1571c，倒序读取输入半字并将低字节写入输出对应偶数偏移，余量按 8 位递减。
// 名称：FUN_00336c3a
// 地址：0x336c3a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x2571c。
void FUN_00336c3a(int param_1,int param_2,uint param_3)

{
  uint uVar1;

  while (param_3 != 0) {
    uVar1 = param_3 - 1;
    *(char *)(param_2 + uVar1 * 2 + 1) =
         (char)((ushort)*(undefined2 *)(param_1 + (param_3 + 0x7fffffff) * 2) >> 8);
    *(char *)(param_2 + uVar1 * 2) = (char)*(undefined2 *)(param_1 + (param_3 + 0x7fffffff) * 2);
    param_3 = uVar1 & 0xff;
  }
  return;
}
