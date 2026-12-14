// 功能：实现 OnShutdown：清理、释放相关资源或注销对象；调用 google::protobuf::internal::OnShutdown、GoogleOnceInitImpl、FunctionClosure0::~FunctionClosure0、Mutex::Lock、Mutex::Unlock，操作全局量 PTR__FunctionClosure0_00036ccc，根据条件分支处理，读写参数对象字段。
// 名称：OnShutdown
// 地址：0x1c368
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::OnShutdown(void (*)()) */

void google::protobuf::internal::OnShutdown(_func_void *param_1)

{
  int iVar1;
  Mutex *this;
  vector<void(*)(),std::allocator<void(*)()>> *pvVar2;
  undefined4 *puVar3;
  _func_void *local_24 [2];
  undefined **local_1c;
  code *local_18;
  undefined1 local_14;

  iVar1 = shutdown_functions_init;
  local_24[0] = param_1;
  (*pLinuxKernelMemoryBarrier)();
  if (iVar1 != 2) {
    local_1c = &PTR__FunctionClosure0_00036ccc;
    local_14 = 0;
    local_18 = InitShutdownFunctions;
    GoogleOnceInitImpl(&shutdown_functions_init,(Closure *)&local_1c);
    FunctionClosure0::~FunctionClosure0((FunctionClosure0 *)&local_1c);
  }
  this = shutdown_functions_mutex;
  Mutex::Lock(shutdown_functions_mutex);
  pvVar2 = shutdown_functions;
  puVar3 = *(undefined4 **)(shutdown_functions + 4);
  if (puVar3 == *(undefined4 **)(shutdown_functions + 8)) {
    std::vector<void(*)(),std::allocator<void(*)()>>::_M_realloc_insert<void(*const&)()>
              (shutdown_functions,puVar3,local_24);
    Mutex::Unlock(this);
    return;
  }
  *puVar3 = local_24[0];
  *(undefined4 **)(pvVar2 + 4) = puVar3 + 1;
  Mutex::Unlock(this);
  return;
}
