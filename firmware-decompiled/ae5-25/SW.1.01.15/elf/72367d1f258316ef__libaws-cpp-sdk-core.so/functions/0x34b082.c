// 功能：MakeUniqueArray<char>：调用 NewArray<char> 分配字符数组并以 unique_ptr<char, Aws::ArrayDeleter> 封装返回。
// 名称：MakeUniqueArray<char>
// 地址：0x34b082
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<char, Aws::ArrayDeleter<char> > Aws::MakeUniqueArray<char>(unsigned int, char
   const*) */

Aws * __thiscall Aws::MakeUniqueArray<char>(Aws *this,uint param_1,char *param_2)

{
  char *pcVar1;

  pcVar1 = NewArray<char>(param_1,param_2);
  std::unique_ptr<char,Aws::ArrayDeleter<char>>::unique_ptr<Aws::ArrayDeleter<char>,void>
            ((unique_ptr<char,Aws::ArrayDeleter<char>> *)this,pcVar1);
  return this;
}
