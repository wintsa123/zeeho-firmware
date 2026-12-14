// 功能：内嵌驱动 0x13868，把文件读入缓冲并以给定参数请求加载模块，随后释放缓冲并返回结果。
// 名称：FUN_00334d86
// 地址：0x334d86
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x23868。
undefined4 FUN_00334d86(undefined4 param_1,undefined4 param_2)

{
  void *__ptr;
  undefined4 uVar1;
  undefined4 local_14 [2];

  __ptr = (void *)load_file(param_1,local_14);
  if (__ptr == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = init_module(__ptr,local_14[0],param_2);
    free(__ptr);
  }
  return uVar1;
}
