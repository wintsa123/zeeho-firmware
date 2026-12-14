// 功能：在 0x194 字节堆对象中组装 ListObjectsV2 异步调用状态（客户端、请求、回调和上下文），设置函数管理器并提交到执行器执行。
// 名称：FUN_0003c408
// 地址：0x3c408
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_0003c408(undefined4 *param_1,undefined4 param_2,ListObjectsV2Request *param_3,
                 undefined4 param_4,undefined4 *param_5,function *param_6)

{
  undefined4 *puVar1;
  undefined4 *local_1cc [2];
  code *local_1c4;
  undefined *local_1c0;
  undefined4 local_1bc;
  undefined4 uStack_1b8;
  undefined4 local_1b4;
  ListObjectsV2Request aLStack_1b0 [368];
  function afStack_40 [16];
  undefined4 local_30;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_2c [8];

  local_1bc = *param_1;
  uStack_1b8 = param_1[1];
  local_1b4 = param_2;
  Aws::S3::Model::ListObjectsV2Request::ListObjectsV2Request(aLStack_1b0,param_3);
  std::
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::ListObjectsV2Request_const&,Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  ::function(afStack_40);
  local_30 = *param_5;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            (a_Stack_2c,(__shared_count *)(param_5 + 1));
  local_1c4 = (code *)0x0;
  puVar1 = operator_new(0x194);
  puVar1[2] = local_1b4;
  *puVar1 = local_1bc;
  puVar1[1] = uStack_1b8;
  Aws::S3::Model::ListObjectsV2Request::ListObjectsV2Request
            ((ListObjectsV2Request *)(puVar1 + 3),aLStack_1b0);
  std::
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::ListObjectsV2Request_const&,Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  ::function((function *)(puVar1 + 0x5f));
  puVar1[99] = local_30;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(puVar1 + 100),
             (__shared_count *)a_Stack_2c);
  local_1c0 = &DAT_00036667;
  local_1c4 = std::_Function_base::
              _Base_manager<Aws::Client::MakeAsyncOperation<Aws::S3::S3Client,Aws::S3::Model::ListObjectsV2Request,std::function<void(Aws::S3::S3Client_const*,Aws::S3::Model::ListObjectsV2Request_const&,Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>,std::shared_ptr<Aws::Client::AsyncCallerContext_const>,Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result,Aws::S3::S3Error>(Aws::S3::S3Client::*&)(Aws::S3::Model::ListObjectsV2Request_const&)const,Aws::Utils::Threading::Executor>(Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result,Aws::S3::S3Error>(Aws::S3::S3Client::*&)(Aws::S3::Model::ListObjectsV2Request_const&)const,Aws::S3::S3Client_const*,Aws::S3::Model::ListObjectsV2Request_const&,std::function<void(Aws::S3::S3Client_const*,Aws::S3::Model::ListObjectsV2Request_const&,Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&,Aws::Utils::Threading::Executor*)::{lambda()#1}>
              ::_M_manager;
  local_1cc[0] = puVar1;
  FUN_0003c3e8(&local_1bc);
  Aws::Utils::Threading::Executor::Submit(param_6);
  std::_Function_base::~_Function_base((_Function_base *)local_1cc);
  return;
}
