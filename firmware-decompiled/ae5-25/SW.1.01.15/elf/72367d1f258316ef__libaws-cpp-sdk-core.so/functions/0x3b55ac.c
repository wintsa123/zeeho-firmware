// 功能：销毁并释放多态 streambuf 对象：通过 vtable 负偏移定位对象起始地址，调用虚析构后再 Free。
// 名称：Delete<std::streambuf>
// 地址：0x3b55ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<std::streambuf >::value, void>::type
   Aws::Delete<std::streambuf >(std::streambuf*) */

void Aws::Delete<std::streambuf>(streambuf *param_1)

{
  streambuf *psVar1;

  if (param_1 != (streambuf *)0x0) {
    if (param_1 == (streambuf *)0x0) {
      psVar1 = (streambuf *)0x0;
    }
    else {
      psVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(psVar1);
  }
  return;
}
