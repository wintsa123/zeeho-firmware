// 功能：变换算法分发：为待转换字符构造谓词/函数对象后经 FUN_0034ca66 按迭代器类别执行转换循环。
// 名称：FUN_0034c9ac
// 地址：0x34c9ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0034c9ac(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_0034ca3e(param_3);
  uVar1 = FUN_0034ca66(param_1,param_2,uVar1);
  return uVar1;
}
