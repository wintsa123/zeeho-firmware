// 功能：静态初始化保护函数：当参数为 1/0xffff 时构造 DAT_00688f3c 处的 ios_base::Init 并注册退出析构；该全局对象参与消息内容类型哈希表的初始化。
// 名称：FUN_00364336
// 地址：0x364336
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00364336(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_00688f3c);
    __aeabi_atexit(&DAT_00688f3c,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
    DAT_00688f40 = Aws::Utils::HashingUtils::HashString("event");
    DAT_00688f44 = Aws::Utils::HashingUtils::HashString("error");
    DAT_00688f48 = Aws::Utils::HashingUtils::HashString("exception");
    DAT_00688f4c = Aws::Utils::HashingUtils::HashString("application/octet-stream");
    DAT_00688f50 = Aws::Utils::HashingUtils::HashString("application/json");
    DAT_00688f54 = Aws::Utils::HashingUtils::HashString("text/plain");
  }
  return;
}
