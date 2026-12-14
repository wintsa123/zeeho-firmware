// 功能：在初始化条件成立时构造全局 ios_base::Init 对象 DAT_00688298，并注册全局 shared_ptr<EC2MetadataClient> DAT_0068829c 的退出析构
// 名称：FUN_00331968
// 地址：0x331968
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00331968(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_00688298);
    __aeabi_atexit(&DAT_00688298,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
    __aeabi_atexit(&DAT_0068829c,std::shared_ptr<Aws::Internal::EC2MetadataClient>::~shared_ptr,
                   &PTR_LOOP_00671540);
  }
  return;
}
